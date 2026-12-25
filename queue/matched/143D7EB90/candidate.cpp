// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143D189F0(void*);   // 0x0000000143D189F0
void* sub_0000000143D19440(void*);   // 0x0000000143D19440
void* sub_0000000143D19790(void*, void*);   // 0x0000000143D19790
void sub_0000000143D85AB0(void*, void*);   // 0x0000000143D85AB0

// 0x0000000143D7EB90
bool sub_0000000143D7EB90(void* pArg1, void* pArg2, int* pArg3)
{
    bool bLocal1 = false;
    void* pLocal2 = sub_0000000143D189F0(pArg1);
    if (pLocal2)
    {
        sub_0000000143D19790(pLocal2, pArg2);
        void* pLocal3 = sub_0000000143D19440(pLocal2);
        void* pLocal4 = (void*)(long long)*pArg3;
        sub_0000000143D85AB0(pLocal3, pLocal4);
        bLocal1 = true;
    }
    return bLocal1;
}
