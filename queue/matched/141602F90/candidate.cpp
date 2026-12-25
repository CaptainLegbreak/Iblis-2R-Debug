// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_141608E00;
struct Object_141602F90;
struct Object_141602F90
{
    char _unk0x00[0xC20];
    unsigned char nC20;                 // 0xC20
};

void OnClosed(void*);   // 0x00000001415B0680
void sub_0000000141608DB0(void*);   // 0x0000000141608DB0
void sub_0000000141608E00(Object_141608E00*);   // 0x0000000141608E00

// 0x0000000141602F90
void sub_0000000141602F90(Object_141602F90* pArg1)
{
    if (pArg1->nC20)
    {
        sub_0000000141608DB0(pArg1);
        sub_0000000141608E00((Object_141608E00*)pArg1);
    }
    OnClosed(pArg1);
}
