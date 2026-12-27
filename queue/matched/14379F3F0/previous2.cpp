// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14379F3F0;
struct Object_14379F8C0_1;
struct Object_1437A1C00;
struct Object_14379F3F0
{
    void* p00;                              // 0x00
};
struct Object_14379F8C0_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
    char _unk0x10[0x18];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xF];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x3F];
    void** p78;                             // 0x78
    unsigned int n80;                       // 0x80
    char _unk0x84[0xC];
    unsigned int n90;                       // 0x90
    unsigned int n94;                       // 0x94
};
struct Object_1437A1C00
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1F];
    int n20;                                // 0x20
};

void sub_000000014379F8C0(Object_14379F8C0_1*);   // 0x000000014379F8C0
void sub_00000001437A0130(void*);   // 0x00000001437A0130
void sub_00000001437A0220(void*, void*);   // 0x00000001437A0220
// iblis: differs the types here are placeholders, and the code is the same
int sub_00000001437A1C00(Object_1437A1C00*);   // 0x00000001437A1C00
void sub_00000001437A1C20(void*, void*);   // 0x00000001437A1C20
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001437A1C80(void*);   // 0x00000001437A1C80
// iblis: differs the types here are placeholders, and the code is the same
bool sub_00000001437A1CD0(void*, int, void*);   // 0x00000001437A1CD0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001437A1D30(void*, int);   // 0x00000001437A1D30
void* sub_00000001437A1D50(void*, void*, void*);   // 0x00000001437A1D50
// iblis: differs the types here are placeholders, and the code is the same

// 0x000000014379F3F0
void* sub_000000014379F3F0(Object_14379F8C0_1* pArg1, void* address)
{
    Object_1437A1C00* block = nullptr;
    Object_14379F3F0* pLocal2 = (Object_14379F3F0*)(&pArg1->n38);
    Object_14379F3F0* pLocal3 = pLocal2;
    for (Object_14379F3F0* pLocal4 = pLocal2 + 8; pLocal3 != pLocal4; ++pLocal3)
    {
        Object_14379F3F0* allocation = pLocal3;
        if (allocation->p00 && sub_00000001437A1CD0(allocation->p00, pArg1->n08 * pArg1->n0C, address))
        {
            block = (Object_1437A1C00*)sub_00000001437A1D30(allocation->p00, pArg1->n08 * pArg1->n0C);
            if (block->n20 == sub_00000001437A1C00(block) - 1)
                allocation->p00 = nullptr;
        }
    }
    if (!block)
    {
        void** it = (void**)sub_00000001437A1D50(pArg1->p78, &pArg1->p78[(unsigned long long)pArg1->n80], address);
        if (it == &pArg1->p78[(unsigned long long)pArg1->n80] || !sub_00000001437A1CD0(*it, pArg1->n08 * pArg1->n0C, address))
            --it;
        block = (Object_1437A1C00*)sub_00000001437A1D30(*it, pArg1->n08 * pArg1->n0C);
    }
    sub_00000001437A1C20(block, address);
    if (!sub_00000001437A1C80(block))
        return block;
    sub_00000001437A0130(&block->n00);
    sub_00000001437A0220(&pArg1->n28, &block->n00);
    ++pArg1->n90;
    if (pArg1->n90 > pArg1->n94)
        sub_000000014379F8C0(pArg1);
    return nullptr;
}
