// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1436E4820;
struct Object_1436E4820_1;
struct Object_1436E4820_2;
struct Object_1436E4820
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};
struct Object_1436E4820_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1436E4820_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};

extern char g_0000000149ADA070[];   // 0x0000000149ADA070
// iblis: differs only its bytes are used here
extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149ADA088[];   // 0x0000000149ADA088
// iblis: differs only its bytes are used here
void* sub_00000001436E3DB0(void*);   // 0x00000001436E3DB0
void* sub_00000001436E45F0(void*, void*, unsigned long long, unsigned long long);   // 0x00000001436E45F0

// 0x00000001436E4820
void* sub_00000001436E4820(unsigned long long nArg1, unsigned long long nArg2, unsigned char nArg3)
{
    void* pLocal1 = 0;
    if (nArg1 < nArg2)
    {
        unsigned long long nLocal2 = (unsigned long long)sub_00000001436E45F0(0, 0, nArg1, nArg2);
        if (nLocal2)
        {
            pLocal1 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA070)))((void*)(nLocal2 + 1));
            if (pLocal1)
            {
                sub_00000001436E45F0(pLocal1, (void*)nLocal2, nArg1, nArg2);
                ((Object_1436E4820_1*)((char*)pLocal1 + nLocal2))->n00 = 0;
                if (nArg3)
                {
                    Object_1436E4820_2* pLocal3 = (Object_1436E4820_2*)sub_00000001436E3DB0(pLocal1);
                    if (pLocal3)
                    {
                        ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pLocal1);
                        pLocal1 = ((void* (*)(void*))((void*)(*(long long*)g_0000000149ADA088)))(pLocal3->p08);
                    }
                }
            }
        }
    }
    return pLocal1;
}
