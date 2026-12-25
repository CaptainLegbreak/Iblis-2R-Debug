// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FEA670;
struct Object_140FEA670
{
    char _unk0x00[0x201];
    unsigned char n201;                     // 0x201
};

void* sub_0000000140FE6D10(void*, void*, void*);   // 0x0000000140FE6D10
void* sub_0000000140FFA480(void*);   // 0x0000000140FFA480
void* sub_0000000140FFC630(void*, void*);   // 0x0000000140FFC630

// 0x0000000140FEA670
void* sub_0000000140FEA670(void* pArg1, void** pArg2, long long nArg3)
{
    void* pLocal1 = sub_0000000140FFC630(pArg2, (void*)((long long)(&((Object_140FEA670*)sub_0000000140FFA480(pArg2))->n201) - nArg3));
    void* pLocal2 = *pArg2;
    sub_0000000140FE6D10(pArg1, pLocal2, pLocal1);
    return pArg1;
}
