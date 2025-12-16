#!/bin/sh

# add_chelou.sh Turn-in directory : ex08/
# Files to turn in : add_chelou.sh Allowed functions : None
# • Write a command line that takes numbers from variables FT_NBR1, in ’\"?! base, and FT_NBR2, in mrdoc base, and displays the sum of both in gtaio luSnemf base.
# • Example 1: FT_NBR1=\'?"\"'\ FT_NBR2=rcrdmddd
# • The sum is : Salut
# • Example 2 : FT_NBR1=\"\"!\"\"!\"\"!\"\"!\"\"!\"\" FT_NBR2=dcrcmcmooododmrrrmorcmcrmomo
# • The sum is : Segmentation fault
calc_fc_number1() {
  input_str="$1"
  len=$(echo $input_str | wc -m)
  pow_cnt=$(expr $len - 2)
  r=0
  echo "$input_str"| grep -o . | { while read -r char; do
  case $char in
    "'") n=0 ;;
    \\) n=1 ;;
    '"') n=2 ;;
    \?) n=3 ;;
    \!) n=4 ;;
    *) break ;;
  esac
  sum=$(echo "5 ^ $pow_cnt * $n"|bc)
  r=$(expr $r + $sum)
  pow_cnt=$(expr $pow_cnt - 1)
  done
  echo "$r"
  }
}
calc_fc_number2() {
  input_str="$1"
  len=$(echo $input_str | wc -m)
  pow_cnt=$(expr $len - 2)
  r=0
  echo "$input_str"| grep -o . | { while read -r char; do
  case $char in
  m) n=0 ;;
  r) n=1 ;;
 d) n=2 ;;
  o) n=3 ;;
  c) n=4 ;;
  *) exit 15 ;;
esac
  sum=$(echo "5 ^ $pow_cnt * $n"|bc)
  r=$(expr $r + $sum)
  pow_cnt=$(expr $pow_cnt - 1)
  done
  echo "$r"
  }
}
# gtaio luSnemf g->0,t->1...
output_result() {
  ten_n="$1"
  thirt_n=$(echo "obase=13; $ten_n"|bc)
  echo $thirt_n|sed 'y/0123456789ABC/gtaio\ luSnemf/'
}

echo 'input FT_NBR1: '
read -r nbr1
v1=$(calc_fc_number1 "$nbr1")
echo 'input FT_NBR2: '
read -r nbr2

v2=$(calc_fc_number2 "$nbr2")
sum=$(expr $v1 + $v2)
output_result "$sum"
