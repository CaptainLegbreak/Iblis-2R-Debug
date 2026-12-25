// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143F35430;
struct Object_143F35430_1;
struct Object_143F35430_1
{
    char _unk0x00[0x16C];
    int n16C;                               // 0x16C
};
struct Object_143F35430
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void sub_0000000140366F00(void*);   // 0x0000000140366F00
void* sub_0000000141633C00(void*);   // 0x0000000141633C00
void* sub_0000000143F36550(void*, void*);   // 0x0000000143F36550

// 0x0000000143F35430
void sub_0000000143F35430(Object_143F35430_1* pArg1, void* pArg2)
{
    Object_143F35430* pLocal1 = (Object_143F35430*)sub_0000000143F36550(pArg1, sub_0000000141633C00(pArg2));
    if (pLocal1)
        pArg1->n16C = pLocal1->n10;
    sub_0000000140366F00(pArg2);
}
