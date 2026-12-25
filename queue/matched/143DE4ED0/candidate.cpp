// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143CEA7F0(void*, void*);   // 0x0000000143CEA7F0
void* sub_0000000143DE5380(void*);   // 0x0000000143DE5380

// 0x0000000143DE4ED0
void* sub_0000000143DE4ED0(void* pArg1)
{
    void* pLocal1 = operator new(112);
    sub_0000000143CEA7F0(pArg1, pLocal1 ? sub_0000000143DE5380(pLocal1) : nullptr);
    return pArg1;
}
