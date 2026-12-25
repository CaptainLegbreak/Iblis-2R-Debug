// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern bool g_0000000149D5FA58[];   // 0x0000000149D5FA58
unsigned char sub_00000001416D3C10(unsigned char, unsigned char, unsigned char);   // 0x00000001416D3C10

// 0x00000001404D0380
void sub_00000001404D0380()
{
    ((unsigned char*)g_0000000149D5FA58)[0] = sub_00000001416D3C10(128, 0, 0);
    ((unsigned char*)g_0000000149D5FA58)[1] = sub_00000001416D3C10(0, 128, 0);
    ((unsigned char*)g_0000000149D5FA58)[2] = sub_00000001416D3C10(0, 0, 128);
    ((unsigned char*)g_0000000149D5FA58)[3] = sub_00000001416D3C10(128, 128, 0);
    ((unsigned char*)g_0000000149D5FA58)[4] = sub_00000001416D3C10(128, 64, 64);
}
