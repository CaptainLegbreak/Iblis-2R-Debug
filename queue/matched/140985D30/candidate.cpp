// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14098F950;
struct Object_14098F950
{
    char _unk0x00[0x30];
};

void* sub_000000014098AF00(void*, void*);   // 0x000000014098AF00
void* sub_000000014098BEC0(void*);   // 0x000000014098BEC0
void* sub_000000014098C2C0(void*);   // 0x000000014098C2C0
void* sub_000000014098F950(void*, Object_14098F950*, Object_14098F950*);   // 0x000000014098F950

// 0x0000000140985D30
void* sub_0000000140985D30(void** pArg1, Object_14098F950* pArg2, Object_14098F950* pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_000000014098C2C0(&pArg4), ++pArg2)
    {
        Object_14098F950 tLocal1;
        void* pLocal2 = sub_000000014098F950(&pArg5, &tLocal1, pArg2);
        sub_000000014098AF00(sub_000000014098BEC0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
