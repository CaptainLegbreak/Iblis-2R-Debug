// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_0000000143718450(void*);   // 0x0000000143718450
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143718630(void*);   // 0x0000000143718630

// 0x0000000143717BD0
void* sub_0000000143717BD0(void* pArg1)
{
    void* pLocal1 = nullptr;
    if (pArg1)
    {
        void* pLocal2 = sub_0000000143718630(pArg1);
        pLocal1 = sub_0000000143718450(pLocal2);
    }
    return pLocal1;
}
