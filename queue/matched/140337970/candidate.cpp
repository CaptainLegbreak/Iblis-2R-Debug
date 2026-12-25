// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140337970;
struct Object_140337970
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

extern char g_0000000145B90580[];   // 0x0000000145B90580
void sub_00000001403379E0(void*, void*);   // 0x00000001403379E0
void* sub_0000000140338860(void*);   // 0x0000000140338860
void sub_0000000140339480(void*);   // 0x0000000140339480

// 0x0000000140337970
void* sub_0000000140337970(Object_140337970* pArg1, void* pArg2)
{
    sub_0000000140339480(pArg1);
    void* pLocal1 = &pArg1->n08;
    sub_00000001403379E0(pLocal1, sub_0000000140338860(pArg2));
    pArg1->p00 = g_0000000145B90580;
    return pArg1;
}
