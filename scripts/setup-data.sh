#!/bin/sh
set -eu

cd "$(dirname "$0")/.."

init_file() {
    file=$1
    content=$2
    if [ ! -e "$file" ]; then
        printf '%s' "$content" > "$file"
        printf 'Created %s\n' "$file"
    fi
}

init_file products.txt 'ID Name Category Quantity Price
001 pen stationary 50 70
002 milk food 20 250
'
init_file nop.txt '2
'
init_file noreg.txt '0
'
init_file noc.txt '0
'
init_file nor.txt '0
'
init_file nopro.txt '0
'
init_file failed.txt '0
'

for file in ActivityLogs.txt Orders.txt cart.txt feed.txt login.txt noti.txt otp.txt promo.txt support.txt temp.txt wish.txt; do
    init_file "$file" ''
done
