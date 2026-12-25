// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BED0C0;
struct Object_142BED0C0_1;
struct Object_142BED0C0_1
{
    char _unk0x00[0x6C];
};
struct Object_142BED0C0
{
    char _unk0x00[0x8];
    Object_142BED0C0_1* p08;                // 0x08
    void* p10;                              // 0x10
};

void* sub_00000001411D62A0(void*);   // 0x00000001411D62A0
void sub_0000000142C12DD0(void*, void*, void*);   // 0x0000000142C12DD0
void* sub_0000000142C36D70(void*);   // 0x0000000142C36D70

// 0x0000000142BED0C0
void sub_0000000142BED0C0(Object_142BED0C0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142C36D70(pArg2);
    void* pLocal2 = sub_00000001411D62A0(pArg1->p08);
    void* pLocal3 = pArg1->p10;
    sub_0000000142C12DD0(pLocal3, pLocal2, pLocal1);
    ++pArg1->p08;
}
