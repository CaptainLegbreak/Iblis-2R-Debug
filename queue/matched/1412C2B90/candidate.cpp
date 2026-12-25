// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1412C2B90;
struct Object_1412C2B90_1;
struct Object_1412C2B90_2;
struct Object_1412C2B90_3;
struct Object_1412C2B90_4;
struct Object_1412C2B90_4
{
    char _unk0x00[0x88];
};
struct Object_1412C2B90_3
{
    char _unk0x00[0x60];
};
struct Object_1412C2B90_2
{
    char _unk0x00[0x10];
};
struct Object_1412C2B90_1
{
    char _unk0x00[0xC];
};
#pragma pack(push, 1)
struct Object_1412C2B90
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    Object_1412C2B90_1 t18;                 // 0x18
    Object_1412C2B90_2 t24;                 // 0x24
    char _unk0x34[0x4];
    Object_1412C2B90_3 t38;                 // 0x38
    Object_1412C2B90_4 t98;                 // 0x98
    unsigned char n120;                     // 0x120
};
#pragma pack(pop)

void* sub_0000000141062FF0(void*, void*);   // 0x0000000141062FF0
void sub_0000000141066C60(void*);   // 0x0000000141066C60
// iblis: differs a destructor, called for a part of the object
void* sub_00000001412A3BE0(void*);   // 0x00000001412A3BE0

// 0x00000001412C2B90
void* sub_00000001412C2B90(Object_1412C2B90* pArg1, void* pArg2, void* pArg3, Object_1412C2B90_1* pArg4, Object_1412C2B90_2* pArg5, Object_1412C2B90_3* pArg6, Object_1412C2B90_4* pArg7)
{
    Object_1412C2B90* pLocal1 = pArg1;
    sub_0000000141062FF0(pLocal1, pArg2);
    pArg1->p10 = pArg3;
    pArg1->t18 = *pArg4;
    pArg1->t24 = *pArg5;
    pArg1->t38 = *pArg6;
    pArg1->t98 = *pArg7;
    sub_00000001412A3BE0(&pArg1->n120);
    sub_0000000141066C60(pArg2);
    return pArg1;
}
