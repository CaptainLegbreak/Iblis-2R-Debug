// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143447D90;
struct Object_143447D90
{
    char _unk0x00[0x44];
    int n44;                                // 0x44
};

int sub_0000000143447C00(void*);   // 0x0000000143447C00

// 0x0000000143447D90
int sub_0000000143447D90(Object_143447D90* pArg1)
{
    if (pArg1->n44 == -1)
        pArg1->n44 = sub_0000000143447C00(pArg1);
    return pArg1->n44;
}
