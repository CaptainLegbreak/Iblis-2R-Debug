// Passes the settings buffer (0x140E21140) and 0 to 0x140E13C00 (tail call).

unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B85B80(unsigned char* pSettings, int nValue);   // 0x0000000142B85B80

// 0x0000000141418AC0
void sub_0000000141418AC0()
{
    unsigned char* pSettings = sub_0000000142B78350();
    sub_0000000142B85B80(pSettings, 0);
}
