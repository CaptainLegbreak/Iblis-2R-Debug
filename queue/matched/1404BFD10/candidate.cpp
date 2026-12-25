// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern unsigned char g_0000000149D5F800;   // 0x0000000149D5F800
extern int g_0000000149D5F8BC;   // 0x0000000149D5F8BC
void sub_00000001404BA3C0(int);   // 0x00000001404BA3C0
void sub_00000001405FA470(void*, int);   // 0x00000001405FA470

// 0x00000001404BFD10
bool sub_00000001404BFD10(int nArg1, int nArg2, int nArg3)
{
    g_0000000149D5F800 = 0;
    sub_00000001405FA470(0, nArg1);
    if (nArg2)
    {
        sub_00000001404BA3C0(g_0000000149D5F8BC);
    }
    return false;
}
