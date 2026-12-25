// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1411358C0;
struct Object_1411358C0_1;
struct Object_1411358C0_2;
struct Object_1411358C0_3;
struct Object_1411358C0_3
{
    char _unk0x00[0xC];
};
struct Object_1411358C0_2
{
    char _unk0x00[0xC];
};
struct Object_1411358C0_1
{
    char _unk0x00[0x40];
};
#pragma pack(push, 1)
struct Object_1411358C0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    void* p0C;                              // 0x0C
    char _unk0x14[0x4];
    unsigned char n18;                      // 0x18
    char _unk0x19[0xB7];
    Object_1411358C0_1 tD0;                 // 0xD0
    unsigned char n110;                     // 0x110
    char _unk0x111[0x3];
    Object_1411358C0_2 t114;                // 0x114
    Object_1411358C0_3 t120;                // 0x120
};
#pragma pack(pop)

void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_000000014052EE20(void*, void*);   // 0x000000014052EE20
void sub_00000001410932A0(void*);   // 0x00000001410932A0
void* sub_00000001412AECA0(void*, void*);   // 0x00000001412AECA0

// 0x00000001411358C0
void* sub_00000001411358C0(Object_1411358C0* pArg1, void* pArg2, int nArg3, void* pArg4, Buffer* pArg5, Object_1411358C0_1* pArg6, unsigned char nArg7, Object_1411358C0_2* pArg8, Object_1411358C0_3* pArg9)
{
    Object_1411358C0* pLocal1 = pArg1;
    sub_00000001412AECA0(pLocal1, pArg2);
    pArg1->n08 = nArg3;
    pArg1->p0C = pArg4;
    void* pLocal2 = &pArg1->n18;
    sub_000000014052EE20(pLocal2, pArg5);
    pArg1->tD0 = *pArg6;
    pArg1->n110 = nArg7;
    pArg1->t114 = *pArg8;
    pArg1->t120 = *pArg9;
    sub_00000001410932A0(pArg2);
    FreeBuffer(*pArg5);
    return pArg1;
}
