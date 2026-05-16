{
  # 1. Clear the screen
  clear
  TOTAL_LINES=$(tput lines)
  
  # 2. Set the scrolling margin (This implicitly resets the cursor to 1,1)
  printf "\033[1;$(( TOTAL_LINES - 1 ))r"
  
  # 3. Jump to the bottom line and draw the bar
  printf "\033[%d;1H\033[7m THIS IS THE LOCKED BOTTOM LINE \033[0m" "$TOTAL_LINES"
  
  # 4. Jump BACK to the top line so Zsh draws its prompt up there
  printf "\033[1;1H"
}
