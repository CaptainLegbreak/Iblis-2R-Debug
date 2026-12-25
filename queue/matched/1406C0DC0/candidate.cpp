// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

extern char g_0000000149E89FB0[];   // 0x0000000149E89FB0
void StopByKey_140178AF0(void*);   // 0x0000000140601A30
void* sub_00000001406C2E60(void*);   // 0x00000001406C2E60
void sub_00000001406C2E80(void*);   // 0x00000001406C2E80
void* sub_00000001406C2F30(void*);   // 0x00000001406C2F30

// 0x00000001406C0DC0
void sub_00000001406C0DC0(void* pArg1)
{
    void* pLocal1 = g_0000000149E89FB0;
    void** pLocal2 = (void**)sub_00000001406C2E60(pLocal1);
    for (void** pLocal3 = (void**)sub_00000001406C2F30(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void* pLocal4 = *pLocal2;
        StopByKey_140178AF0(pLocal4);
    }
    sub_00000001406C2E80(g_0000000149E89FB0);
}
