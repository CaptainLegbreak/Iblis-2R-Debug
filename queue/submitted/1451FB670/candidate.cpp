// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_0000000143A44424(int);   // 0x0000000143A44424
bool sub_00000001451FC5D0(void*);   // 0x00000001451FC5D0
void* sub_00000001451FD340(void*, int);   // 0x00000001451FD340

// 0x00000001451FB670
void* sub_00000001451FB670(void** pArg1, void* pArg2)
{
    if (pArg2)
    {
        *pArg1 = sub_00000001451FD340(pArg2, -1);
        if (sub_00000001451FC5D0(pArg1))
            sub_0000000143A44424(0x8007000E);
    }
    else
        *pArg1 = nullptr;
    return pArg1;
}
