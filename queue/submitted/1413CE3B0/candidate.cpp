// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1413CE3B0;
struct Object_1413CE3B0_1;
struct Object_1413CE3B0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1413CE3B0_1
{
    void* _unk0x00[38];
};

void sub_0000000141086560(void*, void*, unsigned char);   // 0x0000000141086560
void sub_0000000141098540(void*);   // 0x0000000141098540
void sub_00000001411DECE0(void*, void*, void*, unsigned char);   // 0x00000001411DECE0

// 0x00000001413CE3B0
void sub_00000001413CE3B0(Object_1413CE3B0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001411DECE0(pArg1->p00, (Object_1413CE3B0_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000141086560(pArg1->p00, (Object_1413CE3B0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000141098540(pArg1);
}
