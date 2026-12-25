// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1459FE810;
struct Object_1459FE810
{
    char _unk0x00[0x10];
    unsigned int* p10;                      // 0x10
};

// 0x00000001459FE810
void sub_00000001459FE810(Object_1459FE810* pArg1, int* pArg2)
{
    *pArg2 = (int)(0x10000000 - (unsigned long long)pArg1->p10[0]);
}
