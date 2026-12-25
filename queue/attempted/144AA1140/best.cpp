// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
bool sub_0000000143D19360(void*);   // 0x0000000143D19360
void* sub_0000000143D850B0(void*);   // 0x0000000143D850B0
bool sub_00000001456913E0(void*, void*, int);   // 0x00000001456913E0

// 0x0000000144AA1140
unsigned char sub_0000000144AA1140(void* pArg1, void* pArg2)
{
    if (!pArg1 || !sub_0000000143D19360(pArg1))
        return 0;
    int nLocal1 = (int)sub_000000014033EFC0(sub_0000000143D850B0(pArg1));
    void* pLocal2 = sub_000000014033DC20(sub_0000000143D850B0(pArg1));
    return sub_00000001456913E0(pArg2, pLocal2, nLocal1);
}
