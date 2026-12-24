unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B82160(unsigned char* pSettings, unsigned char nValue);   // 0x0000000142B82160

// 0x00000001410030F0
void sub_00000001410030F0(int nValue)
{
    unsigned char* pSettings = sub_0000000142B78350();
    sub_0000000142B82160(pSettings, (unsigned char)nValue);
}
