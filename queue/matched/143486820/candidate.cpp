// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

int Length(void*);   // 0x00000001433DE010
unsigned short sub_0000000143417180(void*, int);   // 0x0000000143417180
void* sub_0000000143486510(void*, int, char, char, void*);   // 0x0000000143486510

// 0x0000000143486820
void sub_0000000143486820(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4, void* pArg5)
{
    for (int nLocal1 = 0; nLocal1 < Length(pArg2); ++nLocal1)
    {
        sub_0000000143486510(pArg1, sub_0000000143417180(pArg2, nLocal1), nArg3, nArg4, pArg5);
    }
}
