// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Array_140360130;
struct Element_140360130;
struct Object_1403518B0;
struct Object_140351330;
struct Bits64_0_63 { unsigned long long b : 63; };
struct Object_140351330
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned long long n10;             // 0x10
};

void* sub_00000001403518B0(void*, void*, Object_1403518B0*, unsigned char);   // 0x00000001403518B0
void* sub_0000000140352BC0(void*, void*);   // 0x0000000140352BC0
void sub_00000001403616B0(Array_140360130*, Element_140360130*);   // 0x00000001403616B0
void* sub_0000000140361FF0(void*, void*);   // 0x0000000140361FF0

// 0x0000000140351330
void sub_0000000140351330(Object_140351330* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = sub_0000000140352BC0(pArg2, pArg3);
    if (pLocal1 > (void*)(pArg1->n10 & 0x7FFFFFFFFFFFFFFFLL) || !(pArg1->n10 >> 63 & 1))
    {
        void* pLocal2 = sub_0000000140361FF0(pArg1, pLocal1);
        sub_00000001403616B0((Array_140360130*)pArg1, (Element_140360130*)pLocal2);
        ((Bits64_0_63*)&pArg1->n10)->b = (long long)pLocal1;
    }
    unsigned char nLocal3;
    sub_00000001403518B0(pArg2, pArg3, (Object_1403518B0*)pArg1->p00, nLocal3);
    pArg1->p08 = pLocal1;
}
