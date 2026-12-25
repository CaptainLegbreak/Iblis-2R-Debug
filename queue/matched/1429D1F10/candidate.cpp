struct Object_1429C79C0;
void sub_00000001429C79C0(Object_1429C79C0*, unsigned short const&);   // 0x00000001429C79C0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
bool sub_00000001429F0A40(void*, unsigned long long);   // 0x00000001429F0A40
// 0x00000001429D1F10
void sub_00000001429D1F10(void* pArg1, Object_1429C79C0* pArg2)
{
    int nLocal1 = 0xFFFF;
    for (int n = 0; n <= 0xFFFF; n++)
    {
        if (sub_00000001429F0A40(pArg1, n))
        {
            sub_00000001429C79C0(pArg2, (unsigned short)n);
            while (n < 0xFFFF && sub_00000001429F0A40(pArg1, n + 1))
            {
                n++;
            }
            sub_00000001429C79C0(pArg2, (unsigned short)n);
        }
    }
    sub_00000001429C79C0(pArg2, 0);
}
