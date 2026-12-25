// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140C240C0;
struct Object_140C240C0_1;
#pragma pack(push, 1)
struct Object_140C240C0
{
    char _unk0x00[0x4];
    unsigned short n04;                 // 0x04
    char _unk0x06[0x112];
    int n118;                           // 0x118
    int n11C;                           // 0x11C
    char _unk0x120[0xC];
    int n12C;                           // 0x12C
    char _unk0x130[0xC];
    void* p13C;                         // 0x13C
};
#pragma pack(pop)
struct Object_140C240C0_1
{
    void* p00;                          // 0x00
};


// 0x0000000140C240C0
void sub_0000000140C240C0(Object_140C240C0* pArg1)
{
    pArg1->n118 = 0;
    pArg1->n11C = 0;
    pArg1->n12C = 0;
    Object_140C240C0_1 tLocal1 = {};
    pArg1->p13C = tLocal1.p00;
    pArg1->n04 = (unsigned short)(pArg1->n04 & 0xFFFFFFB7);
}
