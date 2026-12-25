// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B400F0;
struct Object_144B400F0
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

void* sub_0000000140383E30(void*);   // 0x0000000140383E30
void sub_0000000140FCA980(void*, void*, void*, void*, void*);   // 0x0000000140FCA980

// 0x0000000144B400F0
void* sub_0000000144B400F0(Object_144B400F0* pArg1, void* pArg2, unsigned long long nArg3)
{
    void* pLocal1 = pArg1;
    int nLocal2;
    sub_0000000140FCA980(pLocal1, pArg2, (char*)pArg2 + nArg3, sub_0000000140383E30(&nLocal2), 0);
    pArg1->p18 = 0;
    return pArg1;
}
