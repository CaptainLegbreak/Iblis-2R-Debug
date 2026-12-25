// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143E0D880(void*, void*);   // 0x0000000143E0D880
void* sub_0000000143E0E9B0(void*);   // 0x0000000143E0E9B0

// 0x0000000143E0E610
void* sub_0000000143E0E610(void* pArg1)
{
    void* pLocal1 = operator new(72);
    sub_0000000143E0D880(pArg1, pLocal1 ? sub_0000000143E0E9B0(pLocal1) : nullptr);
    return pArg1;
}
