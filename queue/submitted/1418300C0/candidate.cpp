// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1418A6370;
struct Object_1418300C0;
struct Object_1418300C0_1;
struct Object_1418300C0_2;
struct Object_1418300C0_1
{
    void* _unk0x00[5];
};
struct Object_1418300C0
{
    char _unk0x00[0x30];
    Object_1418300C0_1 a30[1];
};
struct Object_1418300C0_2
{
    int n00;                            // 0x00
};

void* bcMax(void*, void*);   // 0x00000001404AA3B0
int sub_00000001418A6370(Object_1418A6370*);   // 0x00000001418A6370

// 0x00000001418300C0
int sub_00000001418300C0(Object_1418300C0* pArg1)
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 4; ++nLocal2)
    {
        int nLocal3 = sub_00000001418A6370((Object_1418A6370*)(&pArg1->a30[nLocal2]));
        nLocal1 = ((Object_1418300C0_2*)bcMax(&nLocal1, &nLocal3))->n00;
    }
    return nLocal1;
}
