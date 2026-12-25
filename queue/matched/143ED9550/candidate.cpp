// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143ED9550;
struct Object_143ED9550_1;
struct Object_143ED9550_1
{
    char _unk0x00[0x258];
};
struct Object_143ED9550
{
    char _unk0x00[0x5A8];
    Object_143ED9550_1 t5A8;                // 0x5A8
};

// 0x0000000143ED9550
void sub_0000000143ED9550(Object_143ED9550* pArg1, Object_143ED9550_1* pArg2)
{
    pArg1->t5A8 = *pArg2;
}
