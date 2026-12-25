// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143034FB0;
struct Object_143034FB0
{
    char _unk0x00[0x1B8];
    int n1B8;                               // 0x1B8
};

// 0x0000000143034FB0
bool sub_0000000143034FB0(Object_143034FB0* pArg1, int nArg2)
{
    return pArg1->n1B8 & nArg2 ? true : false;
}
