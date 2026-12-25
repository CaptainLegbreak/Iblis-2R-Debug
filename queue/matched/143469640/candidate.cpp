// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143469640;
struct Object_143469640
{
    char _unk0x00[0xAC];
    int nAC;                                // 0xAC
};

int sub_000000014349F570(int);   // 0x000000014349F570

// 0x0000000143469640
int sub_0000000143469640(Object_143469640* pArg1)
{
    if (!pArg1)
        return -1;
    return sub_000000014349F570(pArg1->nAC);
}
