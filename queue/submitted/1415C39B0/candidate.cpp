// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415C39B0;
struct Object_1415C39B0
{
    void* p00;                          // 0x00
};

void sub_000000014159F560(void*, void*, void*);   // 0x000000014159F560
void* sub_00000001415A5260(void*);   // 0x00000001415A5260
void* sub_00000001415CB9C0(void*, void*);   // 0x00000001415CB9C0

// 0x00000001415C39B0
void* sub_00000001415C39B0(void* pArg1, Object_1415C39B0* pArg2, unsigned long long nArg3)
{
    void* pLocal1 = sub_00000001415CB9C0(pArg2, (char*)sub_00000001415A5260(pArg2) + nArg3 + 19);
    void* pLocal2 = pArg2->p00;
    sub_000000014159F560(pArg1, pLocal2, pLocal1);
    return pArg1;
}
