// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E3EA0;
struct Object_1436E3EA0_1;
struct Object_1436E3EA0
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
};
struct Object_1436E3EA0_1
{
    unsigned char n00;                  // 0x00
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char g_0000000149AE5CF8[];   // 0x0000000149AE5CF8
int sub_000000014369C770(char*, unsigned long long, char const*, ...);   // 0x000000014369C770

// 0x00000001436E3EA0
void* sub_00000001436E3EA0(unsigned long long nArg1, void* pArg2)
{
    unsigned long long nLocal2 = (unsigned long long)((char*)pArg2 - nArg1);
    void* pLocal1 = 0;
    if (nLocal2 <= 0x5555555555555554LL)
    {
        pLocal1 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))((void*)(nLocal2 * 3 + 1));
        if (pLocal1)
        {
            nLocal2 = 0;
            for (; (void*)nArg1 < pArg2; nLocal2 += 3)
            {
                int nLocal3 = ((Object_1436E3EA0_1*)nArg1)->n00;
                sub_000000014369C770((char*)pLocal1 + nLocal2, 4, (char const*)g_0000000149AE5CF8, nLocal3);
                ++nArg1;
            }
        }
    }
    return pLocal1;
}
