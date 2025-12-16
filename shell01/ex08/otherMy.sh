#!/bin/sh

# 1. 変数の中身を tr で [0-4] の数字に変換し、改行を削除する
#    (echo -n は sh で使えない場合があるため、tr -d '\n' で改行を消すのが確実です)
NBR1_CONV=$(echo "$FT_NBR1" | tr "'\\\\\"?!" "01234")
NBR2_CONV=$(echo "$FT_NBR2" | tr "mrdoc" "01234")

# 2. 1行につなげて bc に渡す
#    これなら "数値 + 数値" と認識され、答えだけが出力されます
echo "obase=13; ibase=5; $NBR1_CONV + $NBR2_CONV" | bc | tr "0123456789ABC" "gtaio luSnemf"
