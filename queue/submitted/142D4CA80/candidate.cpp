// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D4CA80;
struct Object_142D4CA80_1;
struct Object_142D4CA80_1
{
    char _unk0x00[0x20];
};
struct Object_142D4CA80
{
    void* p00;                              // 0x00
    Object_142D4CA80_1 t08;                 // 0x08
};

void* sub_0000000140600B90(void*);   // 0x0000000140600B90
void* sub_0000000142D4E9D0(void*);   // 0x0000000142D4E9D0

// 0x0000000142D4CA80
void* sub_0000000142D4CA80(Object_142D4CA80* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = *(void**)sub_0000000140600B90(pArg2);
    pArg1->t08 = *(Object_142D4CA80_1*)sub_0000000142D4E9D0(pArg3);
    return pArg1;
}
