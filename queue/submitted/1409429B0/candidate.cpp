// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14094B1A0;
struct Object_14094B1A0
{
    char _unk0x00[0x4];
};

void* sub_00000001409492F0(void*, void*);   // 0x00000001409492F0
void* sub_0000000140949E80(void*);   // 0x0000000140949E80
void* sub_000000014094A090(void*);   // 0x000000014094A090
void* sub_000000014094B1A0(void*, Object_14094B1A0*, Object_14094B1A0*);   // 0x000000014094B1A0

// 0x00000001409429B0
void* sub_00000001409429B0(void** pArg1, Object_14094B1A0* pArg2, Object_14094B1A0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A090(&pArg4), ++pArg2)
    {
        int nLocal1;
        void* pLocal2 = sub_000000014094B1A0(&pArg5, (Object_14094B1A0*)(&nLocal1), pArg2);
        sub_00000001409492F0(sub_0000000140949E80(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
