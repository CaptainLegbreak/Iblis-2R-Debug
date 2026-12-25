// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ClientStrc;
struct UNIT;
struct Object_140D78A80;
struct Object_140D78A80
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x2];
    int n0C;                            // 0x0C
};

void sub_0000000140C779D0(void*, unsigned char, int, int, int, unsigned short);   // 0x0000000140C779D0
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140D78A80
void sub_0000000140D78A80(void* pArg1, void* pArg2, void* pArg3)
{
    Object_140D78A80* pLocal1 = (Object_140D78A80*)pArg3;
    unsigned short nLocal2 = pLocal1->n08;
    int nLocal3 = pLocal1->n04;
    int nLocal4 = pLocal1->n00;
    int nLocal5 = pLocal1->n0C;
    void* pLocal6 = UnitGetClient((UNIT*)pArg2);
    sub_0000000140C779D0(pLocal6, 0, nLocal5, nLocal4, nLocal3, nLocal2);
}
