// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
#include "intrin.h"

struct Object_1408F7190;
struct Object_1408F7190_1;
struct Object_1408F7190
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
    char _unk0x02[0x40E];
};
struct Object_1408F7190_1
{
    void* p00;                          // 0x00
};

extern unsigned char g_0000000145CB756E;   // 0x0000000145CB756E
void sub_00000001408F7380(int, void*);   // 0x00000001408F7380
bool sub_00000001408F74F0(long long, char**, unsigned long long*);   // 0x00000001408F74F0
int sub_00000001408F7670(void*, void*, void*);   // 0x00000001408F7670
int sub_0000000141A0F840(void*, void*);   // 0x0000000141A0F840
int sub_0000000141A0F8F0(void*, void*);   // 0x0000000141A0F8F0

// 0x00000001408F7190
bool sub_00000001408F7190(Object_1408F7190_1* pArg1, void* pArg2, unsigned char nArg3)
{
    unsigned char nLocal1 = 0;
    Object_1408F7190 tLocal2;
    tLocal2.n00 = g_0000000145CB756E;
    __stosb((unsigned char*)(&tLocal2.n01), 0, 1024);
    sub_00000001408F7670(pArg2, &tLocal2, (void*)1025);
    void* pLocal3 = 0;
    unsigned long long nLocal4 = 0;
    if (sub_00000001408F74F0((long long)(&tLocal2), (char**)(&pLocal3), &nLocal4) || nArg3)
    {
        nLocal1 = 1;
        if (nArg3)
        {
            int nLocal5 = sub_0000000141A0F8F0(pArg1->p00, pLocal3);
            if (nLocal5)
            {
                sub_00000001408F7380(nLocal5, (void*)"ExecuteCommandHelp");
            }
        }
        else
        {
            int nLocal6 = sub_0000000141A0F840(pArg1->p00, pLocal3);
            if (nLocal6)
            {
                sub_00000001408F7380(nLocal6, (void*)"ExecuteCommandText");
            }
        }
    }
    return *(bool*)&nLocal1;
}
