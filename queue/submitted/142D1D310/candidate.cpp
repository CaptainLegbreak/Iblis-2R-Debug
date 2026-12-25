// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D1D310;
struct Object_142D1D310_1;
struct Object_142D1D310_1
{
    char _unk0x00[0x1928];
};
struct Object_142D1D310
{
    char _unk0x00[0x1928];
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000142D1D660(void*);   // 0x0000000142D1D660
void* sub_0000000142D2EED0(void*);   // 0x0000000142D2EED0
void* sub_0000000142D38120(void*, void*);   // 0x0000000142D38120
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142D1D310
void* sub_0000000142D1D310(Object_142D1D310_1* pArg1, Object_142D1D310_1* pArg2, Object_142D1D310* pArg3, unsigned char nArg4)
{
    for (; pArg1 != pArg2; ++pArg3, ++pArg1)
    {
        void* pLocal1 = sub_0000000140335550((void*)0x1928, sub_0000000142D1D660(pArg3));
        void* pLocal2 = sub_0000000142D2EED0(pArg1);
        sub_0000000142D38120(pLocal1, pLocal2);
    }
    return pArg3;
}
