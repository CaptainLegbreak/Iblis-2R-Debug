// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141A0DDE0;
struct Object_142A183D0;
struct Object_145205290;
struct Object_145205290
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};

int sub_0000000141A0DDE0(Object_141A0DDE0*);   // 0x0000000141A0DDE0
void sub_0000000141A0DF10(void*);   // 0x0000000141A0DF10
void sub_0000000142A183D0(Object_142A183D0*, void*, unsigned char);   // 0x0000000142A183D0
void sub_0000000142A184D0(Object_141A0DDE0*);   // 0x0000000142A184D0
void sub_00000001452051C0(void*);   // 0x00000001452051C0

// 0x0000000145205290
void sub_0000000145205290(Object_145205290* pArg1)
{
    if (pArg1->p00 && sub_0000000141A0DDE0((Object_141A0DDE0*)pArg1->p00) == 6)
    {
        sub_0000000142A184D0((Object_141A0DDE0*)pArg1->p00);
        void* pLocal1 = pArg1->p00;
        sub_0000000142A183D0((Object_142A183D0*)pLocal1, 0, 0);
        sub_0000000141A0DF10(pArg1->p00);
        pArg1->p00 = 0;
    }
    sub_00000001452051C0(&pArg1->n08);
}
