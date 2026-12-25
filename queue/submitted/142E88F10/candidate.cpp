// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2Record14136E580Strc;
struct Object_142E88F10;
struct Object_142E88F10
{
    void* p00;                          // 0x00
};

int sub_0000000142E813A0(D2Record14136E580Strc*);   // 0x0000000142E813A0
bool sub_0000000142E813C0(void*);   // 0x0000000142E813C0
void sub_0000000142E88DF0(void*, int, unsigned char, unsigned char);   // 0x0000000142E88DF0

// 0x0000000142E88F10
void sub_0000000142E88F10(Object_142E88F10* pArg1, int nArg2)
{
    unsigned char nLocal1 = (unsigned char)sub_0000000142E813A0((D2Record14136E580Strc*)pArg1->p00);
    unsigned char nLocal2 = (unsigned char)sub_0000000142E813C0(pArg1->p00);
    sub_0000000142E88DF0(pArg1, nArg2, nLocal2, nLocal1);
}
