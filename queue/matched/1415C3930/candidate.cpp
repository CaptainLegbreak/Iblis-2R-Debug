// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415C3930;
struct Object_1415C3930
{
    char _unk0x00[0x3];
    unsigned char an03[1];                  // 0x03
};

void* sub_000000014159F520(void*, void*, void*);   // 0x000000014159F520
void* sub_00000001415A5230(void*);   // 0x00000001415A5230
void* sub_00000001415CB980(void*, void*);   // 0x00000001415CB980

// 0x00000001415C3930
void* sub_00000001415C3930(void* pArg1, void** pArg2, long long nArg3)
{
    void* pLocal1 = sub_00000001415CB980(pArg2, &((Object_1415C3930*)sub_00000001415A5230(pArg2))->an03[nArg3]);
    void* pLocal2 = *pArg2;
    sub_000000014159F520(pArg1, pLocal2, pLocal1);
    return pArg1;
}
