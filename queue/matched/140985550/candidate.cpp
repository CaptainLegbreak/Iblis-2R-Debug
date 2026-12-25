// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14098CAC0;
struct Object_14098CAC0
{
    char _unk0x00[0xC0];
};

void* sub_000000014098AC00(void*, void*);   // 0x000000014098AC00
void* sub_000000014098BE40(void*);   // 0x000000014098BE40
void* sub_000000014098C240(void*);   // 0x000000014098C240
void* sub_000000014098CAC0(void*, Object_14098CAC0*, Object_14098CAC0*);   // 0x000000014098CAC0

// 0x0000000140985550
void* sub_0000000140985550(void** pArg1, Object_14098CAC0* pArg2, Object_14098CAC0* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C240(&pArg4), ++pArg2)
    {
        Object_14098CAC0 tLocal1;
        void* pLocal2 = sub_000000014098CAC0(&pArg5, &tLocal1, pArg2);
        sub_000000014098AC00(sub_000000014098BE40(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
