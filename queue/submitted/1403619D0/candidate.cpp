// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403619D0;
struct Object_1403619D0_1;
struct Object_1403619D0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403619D0_1
{
    void* _unk0x00[17];
};

void sub_0000000140351640(void*, void*, unsigned char);   // 0x0000000140351640
void sub_0000000140351CE0(void*, void*, void*, unsigned char);   // 0x0000000140351CE0
void sub_0000000140360680(void*);   // 0x0000000140360680

// 0x00000001403619D0
void sub_00000001403619D0(Object_1403619D0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140351CE0(pArg1->p00, (Object_1403619D0_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000140351640(pArg1->p00, (Object_1403619D0_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000140360680(pArg1);
}
