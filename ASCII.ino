char getASCII(){
  return getASCII(key1, key2, key3, key4, key5, key6);
}

char getASCII(bool dot1, bool dot2, bool dot3, bool dot4, bool dot5, bool dot6){
  byte dots = 0;
  dots += dot1 * 32;
  dots += dot2 * 16;
  dots += dot3 * 8;
  dots += dot4 * 4;
  dots += dot5 * 2;
  dots += dot6 * 1;
  return getASCII(dots);
}

char getASCII(byte dotsAsByte){
  char letter;
  switch (dotsAsByte){
    case 0b100000:
      letter = 'A';
      break;
    case 0b110000:
      letter = 'B';
      break;
    case 0b100100:
      letter = 'C';
      break;
    case 0b100110:
      letter = 'D';
      break;
    case 0b100010:
      letter = 'E';
      break;
    case 0b110100:
      letter = 'F';
      break;
    case 0b110110:
      letter = 'G';
      break;
    case 0b110010:
      letter = 'H';
      break;
    case 0b010100:
      letter = 'I';
      break;
    case 0b010110:
      letter = 'J';
      break;
    case 0b101000:
      letter = 'K';
      break;
    case 0b111000:
      letter = 'L';
      break;
    case 0b101100:
      letter = 'M';
      break;
    case 0b101110:
      letter = 'N';
      break;
    case 0b101010:
      letter = 'O';
      break;
    case 0b111100:
      letter = 'P';
      break;
    case 0b111110:
      letter = 'Q';
      break;
    case 0b111010:
      letter = 'R';
      break;
    case 0b011100:
      letter = 'S';
      break;
    case 0b011110:
      letter = 'T';
      break;
    case 0b101001:
      letter = 'U';
      break;
    case 0b111001:
      letter = 'V';
      break;
    case 0b101101:
      letter = 'X';
      break;
    case 0b101111:
      letter = 'Y';
      break;
    case 0b101011:
      letter = 'Z';
      break;
    case 0b111101:
      letter = '&';
      break;
    case 0b111111:
      letter = '=';
      break;
    case 0b111011:
      letter = '(';
      break;
    case 0b011101:
      letter = '!';
      break;
    case 0b011111:
      letter = ')';
      break;
    case 0b100001:
      letter = '*';
      break;
    case 0b110001:
      letter = '<';
      break;
    case 0b100101:
      letter = '%';
      break;
    case 0b100111:
      letter = '?';
      break;
    case 0b100011:
      letter = ':';
      break;
    case 0b110101:
      letter = '$';
      break;
    case 0b110111:
      letter = ']';
      break;
    case 0b110011:
      letter = '\\';
      break;
    case 0b010101:
      letter = '[';
      break;
    case 0b010111:
      letter = 'W';
      break;
    case 0b010000:
      letter = '1';
      break;
    case 0b011000:
      letter = '2';
      break;
    case 0b010010:
      letter = '3';
      break;
    case 0b010011:
      letter = '4';
      break;
    case 0b010001:
      letter = '5';
      break;
    case 0b011010:
      letter = '6';
      break;
    case 0b011011:
      letter = '7';
      break;
    case 0b011001:
      letter = '8';
      break;
    case 0b001010:
      letter = '9';
      break;
    case 0b001011:
      letter = '0';
      break;
    case 0b001100:
      letter = '/';
      break;
    case 0b001101:
      letter = '+';
      break;
    case 0b001111:
      letter = '#';
      break;
    case 0b001110:
      letter = '>';
      break;
    case 0b001000:
      letter = '\'';
      break;
    case 0b001001:
      letter = '-';
      break;
    case 0b000100:
      letter = '@';
      break;
    case 0b000110:
      letter = '^';
      break;
    case 0b000111:
      letter = '_';
      break;
    case 0b000010:
      letter = '""';
      break;
    case 0b000101:
      letter = '.';
      break;
    case 0b000011:
      letter = ';';
      break;
    case 0b000001:
      letter = ',';
      break;

    default:
      letter = ' '; // this space intentionally left blank
      break;
  }
  return letter;
}
