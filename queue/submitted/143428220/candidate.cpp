// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143428220;
struct Object_143428220
{
    char _unk0x00[0x10];
    void** p10;                             // 0x10
};

int sub_00000001433FEE50(void*);   // 0x00000001433FEE50
int sub_0000000143428540(void*, void*, int, char);   // 0x0000000143428540

// 0x0000000143428220
unsigned char sub_0000000143428220(void* pArg1, Object_143428220* pArg2)
{
    for (int nLocal1 = 0; nLocal1 < sub_00000001433FEE50(pArg2); ++nLocal1)
    {
        if (sub_0000000143428540(pArg1, pArg2->p10[nLocal1], 0, 0) >= 0)
            return 0;
    }
    return 1;
}
