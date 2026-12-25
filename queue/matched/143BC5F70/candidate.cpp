// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern void* g_000000014B12A420;   // 0x000000014B12A420
extern void* g_000000014B12A428;   // 0x000000014B12A428
void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000143BC5910(void*);   // 0x0000000143BC5910
void* sub_0000000143BC65F0(void*);   // 0x0000000143BC65F0

// 0x0000000143BC5F70
void sub_0000000143BC5F70()
{
    void* pLocal1 = operator new(24);
    g_000000014B12A420 = pLocal1 ? sub_0000000143BC65F0(pLocal1) : nullptr;
    void* pLocal2 = operator new(8);
    g_000000014B12A428 = pLocal2 ? sub_0000000143BC5910(pLocal2) : nullptr;
}
