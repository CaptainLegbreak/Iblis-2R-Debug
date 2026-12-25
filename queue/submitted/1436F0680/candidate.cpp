// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

void* sub_00000001436FE7C0(void*, int);   // 0x00000001436FE7C0
void* sub_00000001436FF670(void*);   // 0x00000001436FF670
void* sub_00000001436FF850(void*);   // 0x00000001436FF850
extern "C" __declspec(dllimport) void DestroyCursor(void*);

// 0x00000001436F0680
void sub_00000001436F0680(void* pArg1)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = pLocal1;
    void** pLocal3 = (void**)sub_00000001436FF670(pLocal2);
    for (void** pLocal4 = (void**)sub_00000001436FF850(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        void* pLocal5 = *pLocal3;
        DestroyCursor(pLocal5);
    }
    void* pLocal6 = pLocal1;
    void* pLocal7;
    if (pLocal6)
    {
        pLocal7 = sub_00000001436FE7C0(pLocal6, 1);
        return;
    }
    pLocal7 = nullptr;
}
