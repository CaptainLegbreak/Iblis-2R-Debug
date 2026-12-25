// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EED5E0;
struct Object_142EED5E0_1;
struct Object_142EED5E0
{
    char _unk0x00[0x8];
};
struct Object_142EED5E0_1
{
    char _unk0x00[0x8EB8];
    Object_142EED5E0 t8EB8;                 // 0x8EB8
};

// 0x0000000142EED5E0
void* sub_0000000142EED5E0(Object_142EED5E0_1* pArg1, Object_142EED5E0* pArg2)
{
    *pArg2 = pArg1->t8EB8;
    return pArg2;
}
