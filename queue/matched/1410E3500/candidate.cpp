// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410D4F00;

void sub_00000001410D3080(Object_1410D4F00*, Object_1410D4F00*, long long, unsigned char);   // 0x00000001410D3080

// 0x00000001410E3500
void sub_00000001410E3500(void* pArg1, void* pArg2, unsigned char nArg3)
{
    sub_00000001410D3080((Object_1410D4F00*)pArg1, (Object_1410D4F00*)pArg2, (long long)((char*)pArg2 - (char*)pArg1) / 192, nArg3);
}
