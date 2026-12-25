// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DEA550_1;
struct Object_142D9FE10;
struct Object_142D9FE10_1;
struct Object_142D9FE10_2;
struct Object_142D9FE10
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                  // 0x18
};
struct Object_142D9FE10_1
{
    unsigned int n00;                   // 0x00
};
struct Object_142D9FE10_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    int n10;                            // 0x10
};

extern char g_0000000149D2C4C4[];   // 0x0000000149D2C4C4
// iblis: differs only its bytes are used here
int sub_0000000141A5D650(void*);   // 0x0000000141A5D650
void sub_0000000141C99F30(void*, void*);   // 0x0000000141C99F30
void sub_0000000142DA8630(void*, void*);   // 0x0000000142DA8630
void* sub_0000000142DD0C10(void*);   // 0x0000000142DD0C10
void* sub_0000000142DD0D20(void*);   // 0x0000000142DD0D20
void sub_0000000142DD3F30(void*, void*);   // 0x0000000142DD3F30
void sub_0000000142DE2960(void*);   // 0x0000000142DE2960
void sub_0000000142DE2A80(void*);   // 0x0000000142DE2A80
void sub_0000000142DE46D0(void*, void*);   // 0x0000000142DE46D0
void sub_0000000142DE47C0(void*, void*);   // 0x0000000142DE47C0
void* sub_0000000142DE7E90(void*, void*);   // 0x0000000142DE7E90
void* sub_0000000142DE8E90(void*);   // 0x0000000142DE8E90
void* sub_0000000142DE8F50(void*);   // 0x0000000142DE8F50
void* sub_0000000142DEA550(Object_142DEA550_1**);   // 0x0000000142DEA550
void* sub_0000000142E04790(void*);   // 0x0000000142E04790
int sub_0000000142E6A610(void*);   // 0x0000000142E6A610
void sub_0000000142E6C040(void*, void*);   // 0x0000000142E6C040
void sub_0000000142E6D650(void*, void*);   // 0x0000000142E6D650
void* sub_0000000142E6D830(void*);   // 0x0000000142E6D830

// 0x0000000142D9FE10
int sub_0000000142D9FE10(Object_142D9FE10* pArg1)
{
    void* pLocal1 = sub_0000000142DE8E90(&pArg1->n08);
    int nLocal2;
    sub_0000000141C99F30(pLocal1, &nLocal2);
    if (sub_0000000141A5D650(&nLocal2) == sub_0000000141A5D650(g_0000000149D2C4C4))
    {
        return 0;
    }
    unsigned int nLocal3 = ((Object_142D9FE10_1*)sub_0000000142E04790(&nLocal2))->n00;
    while (sub_0000000142E6D830(&pArg1->n18) <= (void*)(unsigned long long)nLocal3)
    {
        void* pLocal4 = &pArg1->n18;
        void* pLocal5;
        sub_0000000142DA8630(&pLocal5, 0);
        sub_0000000142E6C040(pLocal4, &pLocal5);
        sub_0000000142DE2A80(&pLocal5);
    }
    void* pLocal7;
    void* pLocal6 = sub_0000000142DD0D20(&pLocal7);
    void* pLocal8 = &pArg1->n18;
    sub_0000000142DE47C0(sub_0000000142DE7E90(pLocal8, (void*)(unsigned long long)nLocal3), pLocal6);
    sub_0000000142DE2A80(&pLocal7);
    void* pLocal9;
    sub_0000000142DD3F30(&pLocal9, pArg1);
    void* pLocal10 = &pArg1->n18;
    void* pLocal11 = sub_0000000142DE8F50(sub_0000000142DE7E90(pLocal10, (void*)(unsigned long long)nLocal3));
    void* pLocal12 = sub_0000000142DEA550((Object_142DEA550_1**)(&pLocal9));
    sub_0000000142E6D650(pLocal11, pLocal12);
    void* pLocal14;
    void* pLocal13 = sub_0000000142DD0C10(&pLocal14);
    void* pLocal15 = &pArg1->n18;
    sub_0000000142DE46D0(&((Object_142D9FE10_2*)sub_0000000142DE8F50(sub_0000000142DE7E90(pLocal15, (void*)(unsigned long long)nLocal3)))->n08, pLocal13);
    sub_0000000142DE2960(&pLocal14);
    int nLocal16 = nLocal2;
    void* pLocal17 = &pArg1->n18;
    ((Object_142D9FE10_2*)sub_0000000142DE8F50(sub_0000000142DE7E90(pLocal17, (void*)(unsigned long long)nLocal3)))->n10 = nLocal16;
    void* pLocal18 = &pArg1->n18;
    return sub_0000000142E6A610(sub_0000000142DE7E90(pLocal18, (void*)(unsigned long long)nLocal3));
}
