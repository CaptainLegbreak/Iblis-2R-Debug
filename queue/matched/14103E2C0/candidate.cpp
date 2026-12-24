unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
void sub_0000000142B83A40(unsigned char* pSettings);   // 0x0000000142B83A40
void sub_0000000142B85310(unsigned char* pSettings, int nValue);   // 0x0000000142B85310

// 0x000000014103E2C0
void sub_000000014103E2C0()
{
    sub_0000000142B83A40(sub_0000000142B78350());
    unsigned char* pSettings = sub_0000000142B78350();
    sub_0000000142B85310(pSettings, 0);
}
