// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409CB920;
struct Object_1409CB920_1;
struct Object_1409CB920
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_1409CB920_1
{
    void* _unk0x00[43];
};

void sub_00000001409BEAD0(void*, void*, unsigned char);   // 0x00000001409BEAD0
void sub_00000001409BF990(void*, void*, void*, unsigned char);   // 0x00000001409BF990
void sub_00000001409C9C80(void*);   // 0x00000001409C9C80

// 0x00000001409CB920
void sub_00000001409CB920(Object_1409CB920* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001409BF990(pArg1->p00, (Object_1409CB920_1*)pArg1->p00 + (pArg1->n08), pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001409BEAD0(pArg1->p00, (Object_1409CB920_1*)pArg1->p00 + (pArg1->n08), nLocal2);
    sub_00000001409C9C80(pArg1);
}
