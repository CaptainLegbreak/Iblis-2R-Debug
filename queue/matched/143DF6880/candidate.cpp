// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143D0A4B0(void*);   // 0x0000000143D0A4B0
void* sub_0000000143DF5DE0(void*, void*);   // 0x0000000143DF5DE0

// 0x0000000143DF6880
void* sub_0000000143DF6880(void* pArg1)
{
    void* pLocal1 = operator new(0x2E88);
    sub_0000000143DF5DE0(pArg1, pLocal1 ? sub_0000000143D0A4B0(pLocal1) : nullptr);
    return pArg1;
}
