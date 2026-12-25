// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143431480;
struct Object_143431480
{
    char _unk0x00[0x1C8];
    void** p1C8;                            // 0x1C8
};

int sub_00000001434354F0(void*, unsigned int);   // 0x00000001434354F0

// 0x0000000143431480
int sub_0000000143431480(Object_143431480* pArg1, int nArg2)
{
    return sub_00000001434354F0(*pArg1->p1C8, nArg2);
}
