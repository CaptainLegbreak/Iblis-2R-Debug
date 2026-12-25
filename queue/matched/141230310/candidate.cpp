// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141230310;
struct Object_141230310
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_00000001413D3100(void*);   // 0x00000001413D3100
void sub_00000001413F5E70(void*, void*);   // 0x00000001413F5E70

// 0x0000000141230310
void sub_0000000141230310(Object_141230310* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    unsigned char nLocal2 = 1;
    sub_00000001413F5E70(pLocal1, &nLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D3100(&pArg1->n48);
}
