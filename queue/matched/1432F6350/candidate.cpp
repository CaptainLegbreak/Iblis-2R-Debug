// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F6350;
struct Object_1432F6350_1;
struct Object_1432F6350_2;
struct Object_1432F6350_3;
struct Object_1432F6350_3
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1432F6350_2
{
    void* _unk0x00[2];
};
struct Object_1432F6350_1
{
    char _unk0x00[0x20];
    Object_1432F6350_3* p20;                // 0x20
    char _unk0x28[0x8];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x4A7];
    unsigned char n4D8;                     // 0x4D8
};
struct Object_1432F6350
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
bool sub_00000001432CFE00(void*, void*);   // 0x00000001432CFE00
void sub_00000001432F9DE0(void*);   // 0x00000001432F9DE0

// 0x00000001432F6350
bool sub_00000001432F6350(Object_1432F6350_1* pArg1, Object_1432F6350* pArg2)
{
    Object_1432F6350* pLocal1 = pArg2;
    if (pArg1->n4D8)
        sub_00000001432F9DE0(pArg1);
    Object_1432F6350_2 tLocal2;
    sub_0000000140A26B90(&tLocal2, &pArg1->n30);
    bool bLocal3 = sub_00000001432CFE00(pArg1->p20->p28, &pLocal1->n10);
    sub_0000000140A26BD0(&tLocal2);
    return bLocal3;
}
