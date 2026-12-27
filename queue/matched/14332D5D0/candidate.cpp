// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14332D5D0;
struct Object_14332D5D0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    int n18;                                // 0x18
    int n1C;                                // 0x1C
    void* p20;                              // 0x20
    int n28;                                // 0x28
};

void* sub_0000000143308D10(void*, int);   // 0x0000000143308D10

// 0x000000014332D5D0
void sub_000000014332D5D0(void* pArg1, void* argsBuffer, int argsOffset, int maxDrawCount, void* countBuffer, int countOffset)
{
    Object_14332D5D0* cmd = (Object_14332D5D0*)sub_0000000143308D10((char*)pArg1 - 32, 40);
    cmd->p10 = argsBuffer;
    cmd->n18 = argsOffset;
    cmd->n1C = maxDrawCount;
    cmd->p20 = countBuffer;
    cmd->n28 = countOffset;
}
