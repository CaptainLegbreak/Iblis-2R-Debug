// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000140341330(void*, void*);   // 0x0000000140341330
void* sub_0000000140341460(void*);   // 0x0000000140341460
void* sub_0000000140341560(void**, void*);   // 0x0000000140341560
void* operator new(unsigned long long);   // 0x00000001437D54F0

// 0x0000000140341470
void* sub_0000000140341470(void* pArg1, void* pArg2)
{
    void* pLocal1 = operator new(16);
    void* pLocal2;
    if (pLocal1)
    {
        void* pLocal3 = sub_0000000140341460(pArg2);
        pLocal2 = sub_0000000140341560((void**)pLocal1, pLocal3);
    }
    else
        pLocal2 = nullptr;
    sub_0000000140341330(pArg1, pLocal2);
    return pArg1;
}
