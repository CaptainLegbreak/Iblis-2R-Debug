// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void sub_00000001431B6150(void*, void*, void*, int, void*, void*);   // 0x00000001431B6150
void sub_00000001431B6240(void*, void*, void*, int, void*, void*);   // 0x00000001431B6240

// 0x00000001431B60C0
void sub_00000001431B60C0(void* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5, void* pArg6)
{
    if (pArg5 == (void*)4)
    {
        sub_00000001431B6240(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6);
        return;
    }
    else
        sub_00000001431B6150(pArg1, pArg2, pArg3, nArg4, pArg5, pArg6);
}
