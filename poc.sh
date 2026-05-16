# 1. Get the true height and shrink Zsh's logical height
TRUE_LINES=$(tput lines)
export LINES=$(( TRUE_LINES - 1 ))

# 2. Set the hardware scroll margin
printf '\033[1;%dr' "$LINES"

# 3. Create a raw escape character variable so Zsh doesn't get confused
ESC=$'\e'

# 4. Construct the bar using the true raw escape bytes
BAR="%{${ESC}[s${ESC}[${TRUE_LINES};1H${ESC}[7m ZSH LOCKED BOTTOM LINE ${ESC}[K${ESC}[0m${ESC}[u%}"

# 5. Inject it into the current interactive prompt
PROMPT="${BAR}${PROMPT}"
