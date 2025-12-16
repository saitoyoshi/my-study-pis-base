#!/bin/sh

roups $USER | cut -d ' ' -f3-| tr ' ' ','
# line=$(id -G)
# for i in $line;
# do
# grep $i /etc/group | cut -d':' -f1 | tr '\n' ','
# done
