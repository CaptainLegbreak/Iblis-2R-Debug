// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419E4210;
struct Object_1419E4210
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014039A230(void*, void*, void*, void*);   // 0x000000014039A230
void* sub_00000001405E4700(void*, int);   // 0x00000001405E4700

// 0x00000001419E4210
void* sub_00000001419E4210(Object_1419E4210* pArg1, void* pArg2)
{
    long long nLocal1 = (long long)sub_00000001405E4700(sub_000000014033DC20(&pArg1->n50), 10);
    if (nLocal1 != 0)
    {
        void* pLocal2 = &pArg1->n50;
        sub_000000014039A230(pLocal2, pArg2, nullptr, (void*)(nLocal1 - (long long)sub_000000014033DC20(&pArg1->n50)));
        return pArg2;
    }
    else
    {
        D2Value1414FAA90Strc(pArg2, &pArg1->n50);
        return pArg2;
    }
}
