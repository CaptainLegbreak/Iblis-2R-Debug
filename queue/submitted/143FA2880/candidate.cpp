// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FA2880;
struct Object_143FA2880_1;
struct Object_143FA2880_1
{
    char _unk0x00[0x1E8];
};
struct Object_143FA2880
{
    Object_143FA2880_1* p00;                // 0x00
    long long n08;                          // 0x08
    long long n10;                          // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000143FA2990(void*);   // 0x0000000143FA2990
void* sub_0000000143FA3C90(void*, void*);   // 0x0000000143FA3C90
void sub_0000000143FAAC40(void*, void*);   // 0x0000000143FAAC40

// 0x0000000143FA2880
void* sub_0000000143FA2880(Object_143FA2880* pArg1, void* pArg2)
{
    if (pArg1->n08 == (pArg1->n10 & 0x7FFFFFFFFFFFFFFF))
        sub_0000000143FAAC40(pArg1, (void*)((pArg1->n10 & 0x7FFFFFFFFFFFFFFF) + 1));
    Object_143FA2880_1* pLocal1 = &pArg1->p00[pArg1->n08];
    void* pLocal2 = sub_0000000140335550((void*)488, pLocal1);
    void* pLocal3 = sub_0000000143FA2990(pArg2);
    sub_0000000143FA3C90(pLocal2, pLocal3);
    ++pArg1->n08;
    return pLocal1;
}
