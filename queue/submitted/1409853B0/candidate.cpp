// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14098DB60;
struct Object_14098DB60
{
    char _unk0x00[0x8];
};

void* sub_000000014098AB40(void*, void*);   // 0x000000014098AB40
void* sub_000000014098BE20(void*);   // 0x000000014098BE20
void* sub_000000014098C220(void*);   // 0x000000014098C220
void* sub_000000014098DB60(void*, Object_14098DB60*, Object_14098DB60*);   // 0x000000014098DB60
// iblis: differs its verified name or types are not declared in this unit

// 0x00000001409853B0
void* sub_00000001409853B0(void** pArg1, Object_14098DB60* pArg2, Object_14098DB60* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C220(&pArg4), ++pArg2)
    {
        Object_14098DB60 tLocal1;
        void* pLocal2 = sub_000000014098DB60(&pArg5, &tLocal1, pArg2);
        sub_000000014098AB40(sub_000000014098BE20(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
