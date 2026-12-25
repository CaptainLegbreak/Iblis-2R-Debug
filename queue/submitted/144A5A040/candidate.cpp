// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

bool sub_0000000144A5ADF0(void*, void*);   // 0x0000000144A5ADF0
void* sub_0000000144A5B3D0(void*);   // 0x0000000144A5B3D0
void* sub_0000000144A5B590(void*);   // 0x0000000144A5B590
void sub_0000000144A5B9E0(void*, void*);   // 0x0000000144A5B9E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144A5A040
bool sub_0000000144A5A040(void* pArg1, void* pArg2, unsigned char nArg3)
{
    for (; sub_0000000144A5ADF0(pArg1, pArg2); sub_0000000144A5B590(pArg1))
    {
        sub_0000000144A5B9E0(&nArg3, sub_0000000144A5B3D0(pArg1));
    }
    return *(bool*)&nArg3;
}
