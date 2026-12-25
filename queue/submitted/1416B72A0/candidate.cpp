// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1416B72A0)(void*, bool);
struct Object_1416B72A0;
struct Object_1416B72A0_1;
struct Object_1416B72A0_2;
struct Object_1416B72A0_3;
struct Object_1416B72A0_3
{
    char _unk0x00[0x50];
    Fn_1416B72A0 p50;                       // 0x50
};
struct Object_1416B72A0_2
{
    char _unk0x00[0x48];
    Fn_1416B72A0 p48;                       // 0x48
};
struct Object_1416B72A0_1
{
    char _unk0x00[0x8];
};
struct Object_1416B72A0
{
    char _unk0x00[0x58];
    unsigned char n58;                      // 0x58
    char _unk0x59[0x647];
    unsigned char n6A0;                     // 0x6A0
};

void* sub_000000014069DE00(void*);   // 0x000000014069DE00
void* sub_000000014072C3C0(void*);   // 0x000000014072C3C0
void* sub_000000014072C3E0(void*);   // 0x000000014072C3E0

// 0x00000001416B72A0
void sub_00000001416B72A0(Object_1416B72A0* pArg1, unsigned char nArg2)
{
    pArg1->n6A0 = nArg2;
    void* pLocal1 = &pArg1->n58;
    Object_1416B72A0_1* pLocal2 = (Object_1416B72A0_1*)sub_000000014072C3C0(pLocal1);
    for (Object_1416B72A0_1* pLocal3 = (Object_1416B72A0_1*)sub_000000014072C3E0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_1416B72A0_1* pLocal4 = pLocal2;
        Object_1416B72A0_2** pLocal5 = (Object_1416B72A0_2**)sub_000000014069DE00(pLocal4);
        Fn_1416B72A0 pLocal6 = (*pLocal5)->p48;
        unsigned char nLocal7 = pArg1->n6A0;
        pLocal6(pLocal5, *(bool*)&nLocal7);
        Object_1416B72A0_3** pLocal8 = (Object_1416B72A0_3**)sub_000000014069DE00(pLocal4);
        Fn_1416B72A0 pLocal9 = (*pLocal8)->p50;
        unsigned char nLocal10 = pArg1->n6A0;
        pLocal9(pLocal8, *(bool*)&nLocal10);
    }
}
