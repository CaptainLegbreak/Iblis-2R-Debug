// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BB3400;
struct Object_142BB3400_1;
struct Object_142BB3400_1
{
    char _unk0x00[0x8];
};
struct Object_142BB3400
{
    char _unk0x00[0x20];
    Object_142BB3400_1 t20;                 // 0x20
};

void* sub_0000000142C36710(void*);   // 0x0000000142C36710

// 0x0000000142BB3400
void* sub_0000000142BB3400(Object_142BB3400* pArg1, void* pArg2)
{
    pArg1->t20 = *(Object_142BB3400_1*)sub_0000000142C36710(pArg2);
    return pArg1;
}
