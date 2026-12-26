// iblis: std:c++17
// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14110E2C0;
struct Object_1411228D0;
struct Object_141132290;
struct Object_141132290_1;
struct Object_141132290_2;
struct Object_141132290
{
    int _unk0x00[35];
};
struct Object_141132290_1
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_141132290_2
{
    char _unk0x00[0x98];
    unsigned char n98;                  // 0x98
    char _unk0x99[0x8B];
};

void* sub_00000001410F1200(void*);   // 0x00000001410F1200
struct Op_sub_000000014110E2C0
{
    void* operator[](long long);   // 0x000000014110E2C0
};
void* sub_00000001411228D0(Object_1411228D0*);   // 0x00000001411228D0
void sub_000000014112D570(void*);   // 0x000000014112D570

struct alignas(2) Frame_141132290_1
{
    Object_141132290_2 tLocal1;
};

// 0x0000000141132290
void sub_0000000141132290(Object_141132290_1* pArg1, long long nArg2)
{
    Frame_141132290_1 tFrame1;
    *(Object_141132290*)(&tFrame1.tLocal1.n98) = *(Object_141132290*)sub_00000001410F1200(sub_00000001411228D0((Object_1411228D0*)(&pArg1->n48)));
    *(Object_141132290*)(&tFrame1.tLocal1) = *(Object_141132290*)sub_00000001410F1200(&tFrame1.tLocal1.n98);
    *(Object_141132290*)(*(Op_sub_000000014110E2C0*)(&pArg1->n48))[nArg2] = *(Object_141132290*)(&tFrame1.tLocal1);
    sub_000000014112D570(&pArg1->n48);
}
