// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14101D360;
struct Object_14101D820;
struct Object_1432DD940;
struct Object_1432DD940_1;
struct Object_1432DD940_2;
struct Object_1432DD940_2
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1432DD940_1
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};
struct Object_1432DD940
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    char _unk0x20[0x4];
    unsigned char n24;                      // 0x24
    char _unk0x25[0xB];
    int n30;                                // 0x30
};
struct Object_14101D820
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0xB];
    int n14;                                // 0x14
    int n18;                                // 0x18
    char _unk0x1C[0x34];
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
namespace pmPackedTextureDesc {
void Pack(void*, void*);   // 0x00000001432B3BE0
// iblis: differs the types here are placeholders, and the code is the same
}
void* sub_00000001432E5D00(void*);   // 0x00000001432E5D00
void sub_00000001432E6910(void*);   // 0x00000001432E6910

// 0x00000001432DD940
void* sub_00000001432DD940(Object_1432DD940_2* pArg1, Object_14101D360* pArg2, Object_1432DD940* pArg3, Object_1432DD940_1** pArg4)
{
    if (0)
        sub_00000001432E6910(pArg3);
    Object_1432DD940_1* pLocal1 = (Object_1432DD940_1*)sub_00000001432E5D00(pArg1->p10);
    Object_14101D820 tLocal2;
    sub_000000014101D820(&tLocal2);
    tLocal2.n04 = pArg3->n30;
    tLocal2.n08 = pArg3->n24;
    tLocal2.n14 = pArg3->n18;
    tLocal2.n18 = pArg3->n1C;
    pmPackedTextureDesc::Pack(&pLocal1->n50, &tLocal2);
    *pArg4 = pLocal1;
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
