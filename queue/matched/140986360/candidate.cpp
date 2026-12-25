// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14098D710;
struct Object_14098D710
{
    char _unk0x00[0x144];
};

void* sub_000000014098B140(void*, void*);   // 0x000000014098B140
void* sub_000000014098BF20(void*);   // 0x000000014098BF20
void* sub_000000014098C320(void*);   // 0x000000014098C320
void* sub_000000014098D710(void*, Object_14098D710*, Object_14098D710*);   // 0x000000014098D710

// 0x0000000140986360
void* sub_0000000140986360(void** pArg1, Object_14098D710* pArg2, Object_14098D710* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C320(&pArg4), ++pArg2)
    {
        Object_14098D710 tLocal1;
        void* pLocal2 = sub_000000014098D710(&pArg5, &tLocal1, pArg2);
        sub_000000014098B140(sub_000000014098BF20(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
