// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1410C42B0;
struct Object_1410C42B0
{
    char _unk0x00[0xB8];
    void* pB8;                          // 0xB8
};

void* sub_000000014052EDD0(void*, void*);   // 0x000000014052EDD0
void* sub_0000000140867AC0(void*);   // 0x0000000140867AC0

// 0x00000001410C42B0
void* sub_00000001410C42B0(Object_1410C42B0* pArg1, unsigned char nArg2, void* pArg3, void* pArg4)
{
    void* pLocal1 = pArg1;
    sub_000000014052EDD0(pLocal1, sub_0000000140867AC0(pArg3));
    pArg1->pB8 = 0;
    return pArg1;
}
