// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14346A170;
struct Object_143468FE0;
struct Object_143468FE0_1;
struct Object_143468FE0_2;
struct Object_143468FE0
{
    void* _unk0x00[5];
};
struct Object_143468FE0_1
{
    int n00;                            // 0x00
};
struct Object_143468FE0_2
{
    void* p00;                          // 0x00
    char _unk0x08[0x7C];
    int n84;                            // 0x84
    char _unk0x88[0x20];
};

char sub_0000000143468F30(int);   // 0x0000000143468F30
void sub_00000001434690E0(void*);   // 0x00000001434690E0
void* sub_000000014346A170(Object_14346A170*, void*, void*, int*);   // 0x000000014346A170
void sub_000000014346A8E0(void*);   // 0x000000014346A8E0
int sub_000000014349FA00(void*, int);   // 0x000000014349FA00

// one object in the frame
struct Group_143468FE0_2
{
    Object_143468FE0 tLocal2;
    Object_143468FE0_2 tLocal3;
};

// 0x0000000143468FE0
int sub_0000000143468FE0(void* pArg1, void* pArg2, Object_143468FE0_1* pArg3)
{
    Group_143468FE0_2 tGroup2;

    sub_000000014346A8E0(&tGroup2.tLocal2);
    if (!pArg3 || sub_0000000143468F30(pArg3->n00))
    {
        return 0;
    }
    if (!pArg1)
    {
        pArg3->n00 = 1;
        return 0;
    }
    sub_000000014346A170((Object_14346A170*)pArg1, pArg2, &tGroup2.tLocal2, (int*)pArg3);
    if (tGroup2.tLocal3.p00)
    {
        int nLocal1 = sub_000000014349FA00(&tGroup2.tLocal3, tGroup2.tLocal3.n84);
        sub_00000001434690E0(&tGroup2.tLocal2);
        return nLocal1;
    }
    else
    {
        pArg3->n00 = 2;
        sub_00000001434690E0(&tGroup2.tLocal2);
        return 0;
    }
}
