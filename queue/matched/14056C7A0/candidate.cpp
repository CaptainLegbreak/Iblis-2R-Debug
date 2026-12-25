// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14056C7A0;
struct Object_14056C7A0_1;
struct Object_14056C7A0_2;
struct Object_14056C7A0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    void* p08;                          // 0x08
};
struct Object_14056C7A0_1
{
    char _unk0x00[0x100];
    unsigned char n100;                 // 0x100
};
struct Object_14056C7A0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

extern char g_0000000145C326D0[];   // 0x0000000145C326D0

// 0x000000014056C7A0
void* sub_000000014056C7A0(int nArg1)
{
    Object_14056C7A0_1* pLocal2 = (Object_14056C7A0_1*)g_0000000145C326D0;
    Object_14056C7A0_2* pLocal3 = (Object_14056C7A0_2*)pLocal2;
    void* pLocal4 = &pLocal2->n100;
    for (; pLocal3 != pLocal4; pLocal3 = (Object_14056C7A0_2*)(&pLocal3->n10))
    {
        Object_14056C7A0* pLocal1 = (Object_14056C7A0*)pLocal3;
        if (pLocal1->n00 == nArg1)
        {
            return pLocal1->p08;
        }
    }
    return (void*)"???";
}
