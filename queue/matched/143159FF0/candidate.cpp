// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143159FF0;
struct Object_143159FF0
{
    char _unk0x00[0x210A8];
    unsigned int n210A8;                    // 0x210A8
};

bool sub_00000001431592E0(void*, int);   // 0x00000001431592E0
bool sub_0000000143159BE0(void*, int);   // 0x0000000143159BE0

// 0x0000000143159FF0
void sub_0000000143159FF0(Object_143159FF0* pArg1)
{
    if ((unsigned long long)pArg1->n210A8 >= 0x400)
        return;
    do
    {
        ++pArg1->n210A8;
    } while (sub_00000001431592E0(pArg1, pArg1->n210A8) && sub_0000000143159BE0(pArg1, pArg1->n210A8));
}
