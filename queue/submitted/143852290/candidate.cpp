// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143852290;
struct Object_143852290
{
    char _unk0x00[0x8];
    double d08;                             // 0x08
};

void sub_0000000143847120(void*, double);   // 0x0000000143847120

// 0x0000000143852290
void sub_0000000143852290(Object_143852290* pArg1, void* pArg2, int nArg3)
{
    sub_0000000143847120(pArg2, pArg1->d08);
}
