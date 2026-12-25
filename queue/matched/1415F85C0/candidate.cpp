// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415F85C0;
struct Object_1415F85C0;
struct Object_1415F85C0_2;
struct Object_1415F85C0_3;
struct Object_1415F85C0_4;
struct Object_1415F85C0_5;
struct Object_1415F85C0_6;
struct Object_1415F85C0
{
    char _unk0x00[0x4];
    unsigned int n04;                   // 0x04
    char _unk0x08[0x250];
};
struct Object_1415F85C0_2
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_1415F85C0_3
{
    long long _unk0x00[2];
};
struct Object_1415F85C0_4
{
    char _unk0x00[0xC];
    int n0C;                            // 0x0C
};
struct Object_1415F85C0_5
{
    long long _unk0x00[3];
};
struct Object_1415F85C0_6
{
    char _unk0x00[0xA50];
    unsigned int nA50;                  // 0xA50
};

void* sub_00000001415F7B70(void*, void*);   // 0x00000001415F7B70
void* sub_00000001415FA8C0(void*);   // 0x00000001415FA8C0
void* sub_0000000141696090(void*, void*);   // 0x0000000141696090
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_00000001416961A0(void*, void*);   // 0x00000001416961A0
// iblis: differs the object is seen here through a placeholder type of this unit

// 0x00000001415F85C0
void sub_00000001415F85C0(Object_1415F85C0_6* pArg1, void* pArg2)
{
    Object_1415F85C0 tLocal1;
    tLocal1 = *(Object_1415F85C0*)sub_00000001415FA8C0(pArg2);
    Object_1415F85C0_3 tLocal2;
    Object_1415F85C0_5 tLocal3;
    while (((Object_1415F85C0_2*)sub_0000000141696090(pArg2, &tLocal2))->n0C > ((Object_1415F85C0_4*)sub_00000001415F7B70(pArg1, &tLocal3))->n0C && tLocal1.n04 > pArg1->nA50)
    {
        --tLocal1.n04;
        sub_00000001416961A0(pArg2, &tLocal1);
    }
}
