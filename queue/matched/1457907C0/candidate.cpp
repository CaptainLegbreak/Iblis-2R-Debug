// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457907C0;
struct Object_1457907C0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_0000000145790ED0(void*, void*, void*);   // 0x0000000145790ED0

// 0x00000001457907C0
void* sub_00000001457907C0(void* pArg1, void* pArg2, void** pArg3)
{
    Object_1457907C0* pLocal1 = (Object_1457907C0*)sub_0000000145790ED0(pArg2, *pArg3, (void*)-1);
    if (pLocal1 != (Object_1457907C0*)-1)
    {
        if ((void*)sub_000000014033EFC0(pArg2) == (void*)(&pLocal1->n01))
        {
            D2Value1414FAA90Strc(pArg1, pArg2);
            return pArg1;
        }
        else
        {
            sub_000000014039A230(pArg2, pArg1, nullptr, &pLocal1->n01);
            return pArg1;
        }
    }
    InlineString16(pArg1);
    return pArg1;
}
