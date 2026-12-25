// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403C2AB0;
struct Object_1403C2AB0_1;
struct Object_1403C2AB0
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1403C2AB0_1
{
    long long _unk0x00[6];
};

void sub_00000001403BDBF0(void*, void*, unsigned char);   // 0x00000001403BDBF0

// 0x00000001403C2AB0
void sub_00000001403C2AB0(Object_1403C2AB0* pArg1)
{
    unsigned char nLocal1;
    sub_00000001403BDBF0(pArg1->p00, (Object_1403C2AB0_1*)pArg1->p00 + (pArg1->n08), nLocal1);
    pArg1->n08 = 0;
}
