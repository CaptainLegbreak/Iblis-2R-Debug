// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2RLoadingStrc;
struct Object_140753320;
struct Object_140753320
{
    char _unk0x00[0x299];
    unsigned char n299;                 // 0x299
    char _unk0x29A[0x16];
    unsigned char n2B0;                 // 0x2B0
};

int sub_00000001406BBDB0(void*);   // 0x00000001406BBDB0
bool sub_0000000140755D50(void*);   // 0x0000000140755D50
void sub_0000000140755E30(void*);   // 0x0000000140755E30
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415B0AE0(void*, void*);   // 0x00000001415B0AE0

// 0x0000000140753320
void sub_0000000140753320(Object_140753320* pArg1)
{
    pArg1->n299 = 0;
    int nLocal1 = sub_00000001406BBDB0(pArg1);
    int nLocal2 = 0;
    sub_00000001415B0AE0(pArg1, &nLocal1);
    while (!sub_0000000140755D50(&pArg1->n2B0))
    {
        sub_0000000140755E30(&pArg1->n2B0);
    }
    OnOpened((D2RLoadingStrc*)pArg1);
}
