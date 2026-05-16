TOTAL_LINES=$(tput lines)
export LINES=$(( TOTAL_LINES - 1 ))
printf '\033[1;%dr' "$LINES"

setopt PROMPT_SUBST
export PROMPT="\$($WS/termostat/termostat $TOTAL_LINES)$PROMPT"
