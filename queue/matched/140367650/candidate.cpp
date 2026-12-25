// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140367650;
struct Object_140367650
{
    void* p00;                          // 0x00
    unsigned long long n08;             // 0x08
};

void sub_0000000140366980(void*, void*, unsigned char);   // 0x0000000140366980
void sub_0000000140367590(void*);   // 0x0000000140367590

// 0x0000000140367650
void sub_0000000140367650(Object_140367650* pArg1)
{
    unsigned char nLocal1;
    sub_0000000140366980(pArg1->p00, (int*)pArg1->p00 + (pArg1->n08), nLocal1);
    sub_0000000140367590(pArg1);
}
