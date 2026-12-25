// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432DB340;
struct Object_1432DB340_1;
struct Object_1432DB340_2;
struct Object_1432DB340_3;
struct Object_1432DB340_4;
struct Object_1432DB340
{
    unsigned char n00;                  // 0x00
};
struct Object_1432DB340_1
{
    char _unk0x00[0x6630];
    unsigned char n6630;                // 0x6630
};
struct Object_1432DB340_2
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};
struct Object_1432DB340_3
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0xC];
    unsigned char n1C;                  // 0x1C
};
struct Object_1432DB340_4
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
};

extern char g_0000000149AB0B70[];   // 0x0000000149AB0B70

// 0x00000001432DB340
void sub_00000001432DB340(void* pArg1, Object_1432DB340* pArg2, Object_1432DB340_4* pArg3)
{
    pArg2->n00 = 3;
    Object_1432DB340_1* pLocal1 = (Object_1432DB340_1*)g_0000000149AB0B70;
    Object_1432DB340_2* pLocal2 = (Object_1432DB340_2*)pLocal1;
    void* pLocal3 = &pLocal1->n6630;
    for (; pLocal2 != pLocal3; pLocal2 = (Object_1432DB340_2*)(&pLocal2->n30))
    {
        Object_1432DB340_3* pLocal4 = (Object_1432DB340_3*)pLocal2;
        if (pLocal4->p08 == (void*)(unsigned long long)(unsigned int)pArg3->n02)
        {
            pArg2->n00 = pLocal4->n1C ? (unsigned char)2 : (unsigned char)3;
        }
    }
}
