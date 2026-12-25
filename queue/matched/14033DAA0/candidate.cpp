// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033DAA0;
struct Object_14033DAA0
{
    unsigned char n00;                  // 0x00
};

void sub_0000000140336510(void*, void*);   // 0x0000000140336510
void* sub_000000014033DF70(void*);   // 0x000000014033DF70
void sub_000000014033EF40(void*, void*);   // 0x000000014033EF40
void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int bcVSNPrintf(void*, void*, void*, void*);   // 0x0000000143782AF0

// 0x000000014033DAA0
void* sub_000000014033DAA0(void* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg3;
    unsigned long long nLocal2 = (long long)bcVSNPrintf(0, 0, pArg2, pArg3);
    unsigned long long nLocal3 = (unsigned long long)sub_000000014033EFC0(pArg1);
    void* pLocal4 = (void*)(nLocal3 + nLocal2);
    sub_0000000140336510(pArg1, pLocal4);
    bcVSNPrintf((char*)sub_000000014033DF70(pArg1) + nLocal3, &((Object_14033DAA0*)(nLocal2 + 1))->n00, pArg2, pLocal1);
    sub_000000014033EF40(pArg1, pLocal4);
    pLocal1 = 0;
    return pArg1;
}
