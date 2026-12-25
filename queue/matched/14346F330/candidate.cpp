// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434692A0;
struct Object_14346F330;
struct Object_14346F330
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void sub_00000001434690E0(void*);   // 0x00000001434690E0
void* sub_00000001434692A0(Object_1434692A0*, void*, int*);   // 0x00000001434692A0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143469C30(void*, int, void*, void*);   // 0x0000000143469C30
void* sub_000000014349F590(void*, int, void*);   // 0x000000014349F590

// 0x000000014346F330
void* sub_000000014346F330(Object_14346F330* pArg1, int nArg2, int nArg3, void* pArg4, void* pArg5)
{
    if ((unsigned int)nArg2 >> 28 == 3)
    {
        void* pLocal1 = nullptr;
        void* pLocal2 = sub_0000000143469C30(pArg1, nArg3, nullptr, pArg5);
        pLocal1 = sub_00000001434692A0((Object_1434692A0*)pLocal2, pArg4, (int*)pArg5);
        sub_00000001434690E0(pLocal2);
        return pLocal1;
    }
    else
        return sub_000000014349F590(&pArg1->n28, nArg2, pArg4);
}
