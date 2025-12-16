#!/bin/sh

cnt=1
ls -l | while read line
do
if [ `expr $cnt % 2` -eq 1 ];then
  echo $line
fi
cnt=`expr $cnt + 1`
done

# ls -l | awk 'NR % 2 == 1'
# NRはナンバーカウントで今何行目を処理しているか
