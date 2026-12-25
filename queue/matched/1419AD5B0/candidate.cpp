// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001419B9D30(void*, unsigned int);   // 0x00000001419B9D30
// iblis: differs this caller does not show the class behind the pointer
int sub_00000001419C1E90(void*);   // 0x00000001419C1E90

// 0x00000001419AD5B0
unsigned char sub_00000001419AD5B0(unsigned int nArg1, void* pArg2)
{
    for (unsigned int nLocal1 = 0; nLocal1 < sub_00000001419C1E90(pArg2); nLocal1 += 2)
    {
        if (sub_00000001419B9D30(pArg2, nLocal1) <= nArg1 && nArg1 <= sub_00000001419B9D30(pArg2, nLocal1 + 1))
            return 1;
    }
    return 0;
}
