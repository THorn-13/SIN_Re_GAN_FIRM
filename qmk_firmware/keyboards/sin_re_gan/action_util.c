/**
* @brief Retrieve current state of modifiers.
*
* @return Current state of the modifier keys as a bitmask.
*/
uint8_t get_mods(void) {
  return real_mods;
}
