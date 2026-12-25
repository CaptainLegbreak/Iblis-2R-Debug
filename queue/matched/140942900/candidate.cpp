// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14094B920;
struct Object_14094B920
{
    char _unk0x00[0x2];
};

void* sub_0000000140949290(void*, void*);   // 0x0000000140949290
void* sub_0000000140949E70(void*);   // 0x0000000140949E70
void* sub_000000014094A080(void*);   // 0x000000014094A080
void* sub_000000014094B920(void*, Object_14094B920*, Object_14094B920*);   // 0x000000014094B920

// 0x0000000140942900
void* sub_0000000140942900(void** pArg1, Object_14094B920* pArg2, Object_14094B920* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014094A080(&pArg4), ++pArg2)
    {
        short nLocal1;
        void* pLocal2 = sub_000000014094B920(&pArg5, (Object_14094B920*)(&nLocal1), pArg2);
        sub_0000000140949290(sub_0000000140949E70(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
