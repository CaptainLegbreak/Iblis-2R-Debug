// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439562A0;
struct Object_1439562A0
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void sub_00000001437D56D0(void*);   // 0x00000001437D56D0

// 0x00000001439562A0
void sub_00000001439562A0(Object_1439562A0* pArg1)
{
    for (int nLocal1 = 0; nLocal1 < 0x4000; ++nLocal1)
    {
        if (pArg1[nLocal1].p08)
        {
            void* pLocal2 = pArg1[nLocal1].p08;
            sub_00000001437D56D0(pLocal2);
            pArg1[nLocal1].p08 = nullptr;
        }
    }
}
