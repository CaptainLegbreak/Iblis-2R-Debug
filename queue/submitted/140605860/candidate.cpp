// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140605860;
#pragma pack(push, 1)
struct Object_140605860
{
    char _unk0x00[0xC];
    void* p0C;                              // 0x0C
};
#pragma pack(pop)

extern char g_0000000149E81B58[];   // 0x0000000149E81B58
void* sub_000000014060E560(void*);   // 0x000000014060E560
void* sub_000000014060E840(void*);   // 0x000000014060E840

// 0x0000000140605860
void* sub_0000000140605860(void* pArg1)
{
    if (pArg1)
    {
        void* pLocal1 = g_0000000149E81B58;
        Object_140605860** pLocal2 = (Object_140605860**)sub_000000014060E560(pLocal1);
        for (Object_140605860** pLocal3 = (Object_140605860**)sub_000000014060E840(pLocal1); pLocal2 != pLocal3; ++pLocal2)
        {
            Object_140605860* pLocal4 = *pLocal2;
            if (pLocal4->p0C == pArg1)
                return pLocal4;
        }
    }
    return nullptr;
}
