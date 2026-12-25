// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1442F99B0;
struct Object_1442F99B0_1;
struct Object_1442F99B0_2;
struct Object_1442F99B0_2
{
    void* p00;                              // 0x00
    char _unk0x08[0x30];
};
struct Object_1442F99B0_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x50];
};
struct Object_1442F99B0
{
    char _unk0x00[0x750];
    Object_1442F99B0_1 at750[1];            // 0x750
    char _unk0x7A8[0x1140];
    Object_1442F99B0_2 at18E8[1];           // 0x18E8
};

void* sub_00000001401FA625(void*, void*, int);   // 0x00000001401FA625

// 0x00000001442F99B0
void* sub_00000001442F99B0(Object_1442F99B0* pArg1, int nArg2)
{
    void* pLocal1 = pArg1->at750[0].p00;
    void* pLocal2 = pArg1->at18E8[0].p00;
    return sub_00000001401FA625(pLocal1, pLocal2, nArg2);
}
