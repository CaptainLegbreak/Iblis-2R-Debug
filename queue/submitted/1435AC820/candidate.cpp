// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AC820;
struct Object_1435AC820_1;
struct Object_1435AC820_2;
struct Object_1435AC820_3;
struct Object_1435AC820_3
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x7];
    void* p20;                              // 0x20
};
struct Object_1435AC820_2
{
    char _unk0x00[0xD0];
    void* pD0;                              // 0xD0
};
struct Object_1435AC820_1
{
    void* _unk0x00[2];
};
struct Object_1435AC820
{
    char _unk0x00[0x10];
};

bool sub_000000014357A330(int);   // 0x000000014357A330
void* sub_00000001435AE380(void*, void*);   // 0x00000001435AE380
int sub_00000001435F1ED0(void*, void*, void*, void*);   // 0x00000001435F1ED0

// 0x00000001435AC820
void sub_00000001435AC820(Object_1435AC820_2* pArg1, void* pArg2, Object_1435AC820_3* pArg3)
{
    Object_1435AC820 tLocal1;
    Object_1435AC820_1 tLocal2;
    tLocal1 = *(Object_1435AC820*)sub_00000001435AE380(&tLocal2, pArg2);
    int nLocal3 = sub_00000001435F1ED0(pArg1->pD0, &tLocal1, &pArg3->p10, &pArg3->n18);
    pArg3->p00 = nullptr;
    pArg3->p08 = nullptr;
    pArg3->p20 = pArg3->p10;
    sub_000000014357A330(nLocal3);
}
