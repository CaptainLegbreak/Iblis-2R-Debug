// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC5CC0;
struct Object_140FC5CC0
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    char _unk0x08[0x20];
    long long n28;                          // 0x28
    long long n30;                          // 0x30
    char _unk0x38[0x2B8];
    unsigned char n2F0;                     // 0x2F0
};

void* sub_000000014057FE30(void*);   // 0x000000014057FE30
bool sub_0000000140FC66F0(void*);   // 0x0000000140FC66F0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x0000000140FC5CC0
unsigned char sub_0000000140FC5CC0(Object_140FC5CC0* pArg1)
{
    if (!sub_0000000140FC66F0(pArg1))
        return 0;
    if (pArg1->n2F0)
        return 0;
    if (pArg1->n28 == 0)
        return 0;
    unsigned long long nLocal1 = TIME_GetNanoseconds();
    unsigned long long nLocal2 = nLocal1;
    long long nLocal3 = (long long)sub_000000014057FE30((void*)15);
    long long nLocal4 = nLocal3;
    if (nLocal2 - pArg1->n28 > nLocal4 || pArg1->n30 != 0 && nLocal2 - pArg1->n30 > nLocal4)
    {
        pArg1->Slot2();
        return 0;
    }
    return 1;
}
