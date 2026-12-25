// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14098E400;
struct Object_14098E400
{
    char _unk0x00[0x1CC];
};

void* sub_000000014098B080(void*, void*);   // 0x000000014098B080
void* sub_000000014098BF00(void*);   // 0x000000014098BF00
void* sub_000000014098C300(void*);   // 0x000000014098C300
void* sub_000000014098E400(void*, Object_14098E400*, Object_14098E400*);   // 0x000000014098E400

// 0x0000000140986140
void* sub_0000000140986140(void** pArg1, Object_14098E400* pArg2, Object_14098E400* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C300(&pArg4), ++pArg2)
    {
        Object_14098E400 tLocal1;
        void* pLocal2 = sub_000000014098E400(&pArg5, &tLocal1, pArg2);
        sub_000000014098B080(sub_000000014098BF00(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
