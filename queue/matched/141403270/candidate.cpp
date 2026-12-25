// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14137D870;
struct Object_1413D2760;
struct Object_141403270;
struct Object_141403270_1;
struct Object_141403270_2;
struct Object_141403270
{
    unsigned short n00;                 // 0x00
};
struct Object_141403270_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_141403270_2
{
    unsigned short n00;                 // 0x00
};

void* sub_00000001412655A0(void*);   // 0x00000001412655A0
void* sub_000000014137D870(Object_14137D870*, long long);   // 0x000000014137D870
void* sub_00000001413D2760(Object_1413D2760*);   // 0x00000001413D2760
void sub_00000001413F0B40(void*);   // 0x00000001413F0B40

// 0x0000000141403270
void sub_0000000141403270(Object_141403270_1* pArg1, long long nArg2)
{
    unsigned short nLocal1 = ((Object_141403270*)sub_00000001412655A0(sub_00000001413D2760((Object_1413D2760*)(&pArg1->n48))))->n00;
    unsigned short nLocal2 = ((Object_141403270*)sub_00000001412655A0(&nLocal1))->n00;
    void* pLocal3 = &pArg1->n48;
    ((Object_141403270_2*)sub_000000014137D870((Object_14137D870*)pLocal3, nArg2))->n00 = nLocal2;
    sub_00000001413F0B40(&pArg1->n48);
}
