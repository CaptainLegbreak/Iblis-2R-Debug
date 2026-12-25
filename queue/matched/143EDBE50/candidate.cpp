// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143EDBE50;
struct Object_143EDBE50
{
    char _unk0x00[0x14];
};

int sub_0000000143EDBDF0(void*, void*);   // 0x0000000143EDBDF0

// 0x0000000143EDBE50
void* sub_0000000143EDBE50(Object_143EDBE50* pArg1, Object_143EDBE50* pArg2, int* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        *pArg3 = sub_0000000143EDBDF0(&nArg4, pArg1);
    }
    return pArg3;
}
