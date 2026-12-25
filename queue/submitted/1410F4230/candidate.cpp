// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1410F4230;
struct Object_1410F4230
{
    void* _unk0x00[3];
};

void* sub_000000014110C0C0(void*, void*);   // 0x000000014110C0C0
void* sub_00000001411100D0(void*);   // 0x00000001411100D0
void* sub_00000001411105B0(void*);   // 0x00000001411105B0
void* sub_0000000141114440(void*, void*, void*);   // 0x0000000141114440
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001410F4230
void* sub_00000001410F4230(void** pArg1, void** pArg2, void** pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_00000001411105B0(&pArg4), ++pArg2)
    {
        Object_1410F4230 tLocal1;
        void* pLocal2 = sub_0000000141114440(pArg5, &tLocal1, *pArg2);
        sub_000000014110C0C0(sub_00000001411100D0(&pArg4), pLocal2);
    }
    *pArg1 = pArg4;
    return pArg1;
}
