// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F6540;
struct Object_1432F6540_1;
struct Object_1432F6540_2;
struct Object_1432F6540_2
{
    char _unk0x00[0x28];
    void* p28;                              // 0x28
};
struct Object_1432F6540_1
{
    char _unk0x00[0x20];
    Object_1432F6540_2* p20;                // 0x20
    char _unk0x28[0x8];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x4A7];
    unsigned char n4D8;                     // 0x4D8
};
struct Object_1432F6540
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void sub_00000001432D0F30(void*, void*, void*);   // 0x00000001432D0F30
void sub_00000001432F9DE0(void*);   // 0x00000001432F9DE0

// 0x00000001432F6540
void sub_00000001432F6540(Object_1432F6540_1* pArg1, Object_1432F6540* pArg2, void* pArg3)
{
    Object_1432F6540* pLocal1 = pArg2;
    if (pArg1->n4D8)
        sub_00000001432F9DE0(pArg1);
    void* pLocal2;
    sub_0000000140A26B90(&pLocal2, &pArg1->n30);
    sub_00000001432D0F30(pArg1->p20->p28, &pLocal1->n10, pArg3);
    sub_0000000140A26BD0(&pLocal2);
}
