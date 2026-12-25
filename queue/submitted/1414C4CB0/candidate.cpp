// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1414C4CB0;
struct Object_1414C4CB0
{
    char _unk0x00[0x10];
};

void sub_00000001414CD290(void*, unsigned int);   // 0x00000001414CD290

// 0x00000001414C4CB0
void* sub_00000001414C4CB0(Object_1414C4CB0** pArg1, int nArg2)
{
    sub_00000001414CD290(pArg1, nArg2);
    return &(*pArg1)[(unsigned long long)(unsigned int)nArg2];
}
