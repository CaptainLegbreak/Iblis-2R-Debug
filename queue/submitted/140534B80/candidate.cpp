// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_00000001405349A0(void*);   // 0x00000001405349A0
void* sub_0000000140534B10(void*);   // 0x0000000140534B10

// 0x0000000140534B80
void* sub_0000000140534B80(void** pArg1)
{
    void* pLocal1;
    if (sub_00000001405349A0(pArg1))
    {
        void* pLocal2 = sub_0000000140534B10(pArg1);
        pLocal1 = pLocal2;
    }
    else
    {
        void* pLocal3 = *pArg1;
        pLocal1 = pLocal3;
    }
    return pLocal1;
}
