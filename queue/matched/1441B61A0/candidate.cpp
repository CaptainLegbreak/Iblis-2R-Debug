// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1441B61A0;
struct Object_1441B61A0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};

// 0x00000001441B61A0
int sub_00000001441B61A0(Object_1441B61A0* pArg1)
{
    if (pArg1->n08 < 0)
        return -1;
    return 0;
}
