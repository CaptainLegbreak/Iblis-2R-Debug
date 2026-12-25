// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14069E520;
struct Object_1408CD260;
struct Object_1415F2A00;
struct Object_1415F2A00_1;
struct Object_1415F2A00_2;
struct Object_1415F2A00_3;
struct Object_1415F2A00_4;
struct Object_1415F2A00_4
{
    char _unk0x00[0x48];
    int n48;                                // 0x48
};
struct Object_1415F2A00_3
{
    char _unk0x00[0x44];
    unsigned char n44;                      // 0x44
};
struct Object_1415F2A00_2
{
    char _unk0x00[0x2C];
    int n2C;                                // 0x2C
};
struct Object_1415F2A00_1
{
    char _unk0x00[0x28];
    int n28;                                // 0x28
};
struct Object_1415F2A00
{
    void* p00;                              // 0x00
    char _unk0x08[0x450];
    unsigned char n458;                     // 0x458
    char _unk0x459[0xFF];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x17];
    unsigned char n570;                     // 0x570
    char _unk0x571[0x22F];
    unsigned char n7A0;                     // 0x7A0
};

extern char g_0000000145FA80F8[];   // 0x0000000145FA80F8
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void* Control_14064A530(void*, void*, void*);   // 0x00000001408CC820
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001408CD260(Object_1408CD260*, unsigned char);   // 0x00000001408CD260
void* sub_000000014159FA00(void*);   // 0x000000014159FA00
void* sub_00000001415E6490(void*, void*, void*);   // 0x00000001415E6490
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001415F4F00(void*);   // 0x00000001415F4F00

// 0x00000001415F2A00
void* sub_00000001415F2A00(Object_1415F2A00* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415E6490(pArg1, pArg2, pArg3);
    pArg1->p00 = g_0000000145FA80F8;
    sub_00000001415F4F00(&pArg1->n558);
    void* pLocal1 = &pArg1->n570;
    Control_14064A530(pLocal1, (void*)"Text", pArg1);
    sub_000000014159FA00(&pArg1->n7A0);
    ((Object_1415F2A00_1*)sub_000000014069E520((Object_14069E520*)(&pArg1->n570)))->n28 = 0;
    ((Object_1415F2A00_2*)sub_000000014069E520((Object_14069E520*)(&pArg1->n570)))->n2C = 1;
    ((Object_1415F2A00_3*)sub_000000014069E520((Object_14069E520*)(&pArg1->n570)))->n44 = 1;
    ((Object_1415F2A00_4*)sub_000000014069E520((Object_14069E520*)(&pArg1->n570)))->n48 = 1;
    Object_1408CD260* pLocal2 = (Object_1408CD260*)(&pArg1->n570);
    sub_00000001408CD260(pLocal2, 1);
    if (sub_0000000140336790())
        pArg1->n458 = 1;
    return pArg1;
}
