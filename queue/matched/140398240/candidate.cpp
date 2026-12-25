// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140336000;
struct Object_140398240;
struct Object_140398240_1;
struct Object_140398240
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};
struct Object_140398240_1
{
    char _unk0x00[0x1];
    unsigned char n01;                  // 0x01
};

void sub_0000000140336000(Object_140336000*, void*);   // 0x0000000140336000
void sub_0000000140336510(void*, void*);   // 0x0000000140336510
void sub_0000000140396110(void*, void*);   // 0x0000000140396110

// 0x0000000140398240
void sub_0000000140398240(Object_140398240* pArg1, unsigned char nArg2)
{
    unsigned long long nLocal1 = pArg1->n08 + 1;
    sub_0000000140336510(pArg1, (void*)nLocal1);
    sub_0000000140396110((char*)pArg1->p00 + pArg1->n08, &nArg2);
    sub_0000000140336000((Object_140336000*)pArg1, (void*)nLocal1);
}
