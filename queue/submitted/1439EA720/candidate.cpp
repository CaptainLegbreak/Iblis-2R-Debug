// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001439EB6F0(void*, void*);   // 0x00000001439EB6F0
void* sub_0000000143AE6080(unsigned long long);   // 0x0000000143AE6080

// 0x00000001439EA720
void* sub_00000001439EA720()
{
    void* pLocal1 = sub_0000000143AE6080(0x4020);
    if (!pLocal1)
        return nullptr;
    sub_00000001439EB6F0(pLocal1, (void*)0x4020);
    return pLocal1;
}
