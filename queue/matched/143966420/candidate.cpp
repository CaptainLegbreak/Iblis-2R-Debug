// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000143965420(void*, void*, void*);   // 0x0000000143965420
void* sub_00000001439684D0(void*, void*);   // 0x00000001439684D0

// 0x0000000143966420
void* sub_0000000143966420(void* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    if (sub_0000000143965420(&nArg4, pArg2, pArg1))
        sub_00000001439684D0(pArg2, pArg1);
    if (sub_0000000143965420(&nArg4, pArg3, pArg2))
    {
        sub_00000001439684D0(pArg3, pArg2);
        if (sub_0000000143965420(&nArg4, pArg2, pArg1))
            return sub_00000001439684D0(pArg2, pArg1);
    }
}
