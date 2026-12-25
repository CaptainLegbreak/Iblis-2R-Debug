// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141450180;
struct Object_141450180_1;
struct Object_141450180
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_141450180_1
{
    void* _unk0x00[34];
};

void sub_00000001411DC180(void*, void*, unsigned char);   // 0x00000001411DC180
void sub_00000001413C8740(void*);   // 0x00000001413C8740
void sub_000000014144CA00(void*, void*, void*, unsigned char);   // 0x000000014144CA00

// 0x0000000141450180
void sub_0000000141450180(Object_141450180* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_000000014144CA00(pArg1->p00, (Object_141450180_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001411DC180(pArg1->p00, (Object_141450180_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001413C8740(pArg1);
}
