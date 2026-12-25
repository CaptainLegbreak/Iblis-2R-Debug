// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142E67710;
struct Object_142E67710_1;
struct Object_142E67710
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_142E67710_1
{
    void* _unk0x00[254];
};

void sub_0000000142DCAEE0(void*, void*, unsigned char);   // 0x0000000142DCAEE0
void sub_0000000142DCBE90(void*, void*, void*, unsigned char);   // 0x0000000142DCBE90
void sub_0000000142E64B90(void*);   // 0x0000000142E64B90

// 0x0000000142E67710
void sub_0000000142E67710(Object_142E67710* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000142DCBE90(pArg1->p00, (Object_142E67710_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000142DCAEE0(pArg1->p00, (Object_142E67710_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_0000000142E64B90(pArg1);
}
