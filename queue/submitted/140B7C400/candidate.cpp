// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B7C400;
struct Object_140B7C400_1;
struct Object_140B7C400_1
{
    char _unk0x00[0x4];
};
struct Object_140B7C400
{
    char _unk0x00[0x6];
    short n06;                              // 0x06
    char _unk0x08[0x8];
    Object_140B7C400_1* p10;                // 0x10
    char _unk0x18[0x8];
    Object_140B7C400* p20;                  // 0x20
};

void sub_0000000140B7C360(void*, void*);   // 0x0000000140B7C360

// 0x0000000140B7C400
void* sub_0000000140B7C400(Object_140B7C400* pArg1, Object_140B7C400** pArg2)
{
    if (pArg1->n06 < 4)
    {
        ++pArg1->p10;
        sub_0000000140B7C360(pArg1, pArg2);
    }
    ++pArg1->n06;
    while (pArg1->n06 == 5)
    {
        if (pArg1 == *pArg2)
            return nullptr;
        pArg1 = pArg1->p20;
        ++pArg1->p10;
        sub_0000000140B7C360(pArg1, pArg2);
        ++pArg1->n06;
    }
    return pArg1;
}
