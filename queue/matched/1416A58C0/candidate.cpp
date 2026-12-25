// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416A58C0;
struct Object_1416A58C0
{
    char _unk0x00[0x98];
    unsigned char n98;                      // 0x98
    char _unk0x99[0x15F];
    int n1F8;                               // 0x1F8
};

void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_0000000140396220(void*);   // 0x0000000140396220
bool sub_00000001406B2920(void*);   // 0x00000001406B2920
void* sub_00000001416A6B20(void*);   // 0x00000001416A6B20
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00

// 0x00000001416A58C0
bool sub_00000001416A58C0(Object_1416A58C0* pArg1)
{
    void* pLocal1;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    return sub_00000001406B2920(&pArg1->n98) && (long long)(pLocal1 = (pLocal4 = (void*)TIME_GetNanoseconds(), (pLocal3 = *(void**)sub_00000001416A6B20(&pArg1->n98), (pLocal2 = pLocal4, sub_000000014037A6E0(pLocal2, pLocal3)))), sub_0000000140396220(pLocal1)) >= (long long)pArg1->n1F8;
}
