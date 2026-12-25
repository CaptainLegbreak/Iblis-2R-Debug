// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143D4CF40(void*);   // 0x0000000143D4CF40
bool sub_0000000144A594D0(void*, void*);   // 0x0000000144A594D0
void* sub_0000000144A5B150(void*, void*);   // 0x0000000144A5B150
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144BC2730(void*, void*);   // 0x0000000144BC2730

// 0x0000000144A59440
void sub_0000000144A59440(void* pArg1, void* pArg2)
{
    sub_0000000144A594D0(pArg1, sub_0000000143D4CF40(pArg2));
    void* pLocal1 = operator new(40);
    void* pLocal2;
    if (pLocal1)
        pLocal2 = sub_0000000144BC2730(pLocal1, pArg2);
    else
        pLocal2 = nullptr;
    void* pLocal3 = pArg1;
    *(void**)sub_0000000144A5B150(pLocal3, sub_0000000143D4CF40(pArg2)) = pLocal2;
}
