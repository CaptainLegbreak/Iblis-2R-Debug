// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_143234530)(void*);
struct Object_143234530;
struct Object_143234530_1;
struct Object_143234530_1
{
    char _unk0x00[0x2E8];
    Object_143234530* p2E8;                 // 0x2E8
};
struct Object_143234530
{
    char _unk0x00[0x38];
    Fn_143234530 p38;                       // 0x38
};

// 0x0000000143234530
void sub_0000000143234530(Object_143234530_1* pArg1)
{
    Object_143234530* pLocal1 = pArg1->p2E8;
    pLocal1->p38(pArg1);
}
