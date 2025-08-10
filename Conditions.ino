bool circleRight90() {
  if ((Read == 2305600 || Read == 340670 || Read == 2300670 || Read == 12300670 || Read == 12000670 || Read == 12000078 || Read == 10000078 || Read == 10000008 ||
    Read == 345000 || Read == 345600 || Read == 345670 || Read == 305678 || Read == 300678 || Read == 2300678 || Read == 300078 || Read == 2300078 || Read == 2300008 || Read == 300008 || Read == 2300008 || Read == 2300008 || Read == 2300008 || Read == 2300008 ) ) return true; //Read == 678
  else return false;
}

bool right90() {
  if (Read == 678 || Read == 45678 || Read == 5678 || Read == 45670 || Read == 5670 ) return true; //Read == 45670
  else return false;
}
bool left90() {
  if (Read == 12340000 || Read == 12345000  || Read ==  12300000 || Read == 2345000 || Read ==  12345600 || Read ==  2345600) return true; //Read == 2345000
  else return false;
}
bool right45() {
  if (Read == 45070 || Read == 45078 || Read == 45008 || Read == 5070 || Read == 5078 || Read == 5608 || Read == 5008 || Read == 40670 || Read == 340070 || Read == 340078 || Read == 40078||
    Read == 40008) return true;
  else return false;
}
// bool right45() {
//   if (Read == 305678 || Read == 300678 || Read == 2300678 || Read == 300078 || Read == 2300078 || Read == 2300008 || Read == 300008 || Read == 2300008 || Read == 2300008 || Read == 2300008 || Read == 2300008||
//     Read == 340008 || Read == 40008 || Read == 45008 || Read == 5008 || Read == 5608 || Read == 340078 || Read == 40078 || Read == 45078 || Read == 5078 || Read == 45070 || Read == 40070) return true;
//   else return false;
// }

bool left45() {
  if (
    Read == 12040000 || Read == 10000600 || Read == 10005600 || Read == 10005000 || Read == 10045000 || Read == 10040000 || Read == 12000600 || Read == 12005600 || Read == 12005000|| Read == 12040000 || Read == 12045000) return true;
  else return false;
}

bool black() {
  if (Read == 12345678 || Read == 2345678 || Read == 12345670 ) return true;
  else return false;
}

bool Y(){
  if (Read == 2305600 || Read == 340670 || Read == 2300670 || Read == 12300670 || Read == 12000670 || Read == 12000078 || Read == 10000078 || Read == 10000008 ) return true;
  else return false;
}
bool lineChanged() {
  if (Read == 12300678 || Read == 12005678 || Read == 12340078 || Read == 12305678 || Read == 12045678 || Read == 12340678 || Read == 12345078) return true;
  else return false;
}
