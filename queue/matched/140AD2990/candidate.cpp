// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140B08BD0_1;
struct Object_140AD2990;
struct Object_140AD2990_1;
struct Object_140AD2990_2;
struct Object_140AD2990
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x30];
    void* p38;                          // 0x38
};
struct Object_140AD2990_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x94];
    int aC8[1];
};
struct Object_140AD2990_2
{
    int _unk0x00[1];
};

int sub_0000000140B08BD0(Object_140B08BD0_1*, void*);   // 0x0000000140B08BD0

// 0x0000000140AD2990
int sub_0000000140AD2990(Object_140AD2990* pArg1)
{
    Object_140AD2990_1* pLocal1 = (Object_140AD2990_1*)pArg1->p38;
    pLocal1->n30 = 0;
    *(Object_140AD2990_2*)&pLocal1->aC8[0] = *(Object_140AD2990_2*)&pArg1->n04;
    sub_0000000140B08BD0((Object_140B08BD0_1*)pLocal1, pLocal1->aC8);
    return 1;
}
