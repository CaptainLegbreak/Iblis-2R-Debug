// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14098E050;
struct Object_14098E050
{
    char _unk0x00[0x1C0];
};

void* sub_000000014098AD80(void*, void*);   // 0x000000014098AD80
void* sub_000000014098BE80(void*);   // 0x000000014098BE80
void* sub_000000014098C280(void*);   // 0x000000014098C280
void* sub_000000014098E050(void*, Object_14098E050*, Object_14098E050*);   // 0x000000014098E050

// 0x0000000140985920
void* sub_0000000140985920(void** pArg1, Object_14098E050* pArg2, Object_14098E050* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C280(&pArg4), ++pArg2)
    {
        Object_14098E050 tLocal1;
        void* pLocal2 = sub_000000014098E050(&pArg5, &tLocal1, pArg2);
        sub_000000014098AD80(sub_000000014098BE80(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
