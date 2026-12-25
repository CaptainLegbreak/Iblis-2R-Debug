// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_000000014106B240(void*);   // 0x000000014106B240
void* sub_000000014106B4B0(void*);   // 0x000000014106B4B0
void* sub_0000000142D94100(void*);   // 0x0000000142D94100
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001430AA980
void* sub_00000001430AA980(void** pArg1, void* pArg2)
{
    return sub_000000014106B240(pArg2) && sub_0000000142D94100(sub_000000014106B4B0(pArg2)) ? sub_0000000142D94100(sub_000000014106B4B0(pArg2)) : *pArg1;
}
