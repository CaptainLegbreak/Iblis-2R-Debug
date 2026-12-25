// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140361A70;
struct Object_140361A70_1;
struct Object_140361A70
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140361A70_1
{
    void* _unk0x00[18];
};

void sub_00000001403516A0(void*, void*, unsigned char);   // 0x00000001403516A0
void sub_0000000140351D90(void*, void*, void*, unsigned char);   // 0x0000000140351D90
void sub_00000001403606E0(void*);   // 0x00000001403606E0

// 0x0000000140361A70
void sub_0000000140361A70(Object_140361A70* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140351D90(pArg1->p00, (Object_140361A70_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001403516A0(pArg1->p00, (Object_140361A70_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001403606E0(pArg1);
}
