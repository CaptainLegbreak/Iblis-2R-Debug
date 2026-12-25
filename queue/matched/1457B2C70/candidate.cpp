// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457B2C70;
struct Object_1457B2C70
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};

void* bcFromNanoseconds(void*);   // 0x00000001403478B0
void* sub_0000000140396220(void*);   // 0x0000000140396220

// 0x00000001457B2C70
void* sub_00000001457B2C70(Object_1457B2C70* pArg1, void* pArg2)
{
    void* pLocal1 = bcFromNanoseconds(pArg2);
    long long nLocal2 = (long long)sub_0000000140396220(pLocal1);
    void* pLocal3 = bcFromNanoseconds(pArg1->p38);
    long long nLocal4 = (long long)sub_0000000140396220(pLocal3);
    long long nLocal5 = nLocal2 - nLocal4;
    return (void*)nLocal5;
}
