// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1453C6760;
struct Object_1453C6760
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2B];
    unsigned char n34;                      // 0x34
};

void sub_00000001403B8020(void*, void*);   // 0x00000001403B8020
void sub_00000001404421C0(void*, void*);   // 0x00000001404421C0

// 0x00000001453C6760
void sub_00000001453C6760(Object_1453C6760* pArg1, Object_1453C6760* pArg2)
{
    if (pArg2 != pArg1)
    {
        void* pLocal1 = &pArg1->n08;
        sub_00000001403B8020(pLocal1, &pArg2->n08);
        sub_00000001404421C0(&pArg1->n34, &pArg2->n34);
    }
}
