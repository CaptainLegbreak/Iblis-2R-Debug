// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


extern void* g_0000000149D56B70;   // 0x0000000149D56B70
extern unsigned char g_0000000149D56B78;   // 0x0000000149D56B78
void sub_00000001404866F0(unsigned char);   // 0x00000001404866F0
bool sub_0000000140486E40();   // 0x0000000140486E40
int sub_0000000140601990(void*, unsigned char);   // 0x0000000140601990
void StopByKey_140178AF0(void*);   // 0x0000000140601A30

// 0x0000000140486ED0
void sub_0000000140486ED0()
{
    if (!g_0000000149D56B78)
    {
        return;
    }
    if (!g_0000000149D56B70 || !sub_0000000140601990(g_0000000149D56B70, 1))
    {
        StopByKey_140178AF0(g_0000000149D56B70);
        if (!sub_0000000140486E40())
        {
            sub_00000001404866F0(0);
        }
    }
}
