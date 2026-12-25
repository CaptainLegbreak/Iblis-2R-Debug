// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BC1550;
struct Object_142BC1550_1;
struct Object_142BC1550_1
{
    char _unk0x00[0xC];
};
struct Object_142BC1550
{
    char _unk0x00[0xC];
    Object_142BC1550_1 t0C;                 // 0x0C
};

void* sub_0000000142BC1500(void*, void*);   // 0x0000000142BC1500
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142C36D90(void*);   // 0x0000000142C36D90

// 0x0000000142BC1550
void* sub_0000000142BC1550(Object_142BC1550* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000142BC1500(pArg1, sub_0000000142C36D90(pArg3));
    pArg1->t0C = *(Object_142BC1550_1*)sub_0000000142C36D90(pArg2);
    return pArg1;
}
