// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1406E5140;
struct Object_1406EA5F0;
struct Object_141058A10;
struct Object_141058A10_1;
struct Object_141058A10_2;
struct Object_141058A10
{
    char _unk0x00[0x48];
    unsigned char n48;                  // 0x48
};
struct Object_141058A10_1
{
    long long _unk0x00[78];
};
struct Object_141058A10_2
{
    long long _unk0x00[315];
};

void sub_00000001406E5140(Object_1406E5140*);   // 0x00000001406E5140
void* sub_00000001406EA5F0(Object_1406EA5F0*);   // 0x00000001406EA5F0
void sub_00000001410624F0(void*);   // 0x00000001410624F0
void sub_0000000141064B10(void*);   // 0x0000000141064B10
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void sub_000000014107C990(void*, void*);   // 0x000000014107C990

// one object in the frame
struct Group_141058A10_2
{
    float fLocal2;
    Object_141058A10_1 tLocal3;
    Object_141058A10_2 tLocal4;
};

// 0x0000000141058A10
void* sub_0000000141058A10(Object_141058A10* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Group_141058A10_2 tGroup2;
    tGroup2.fLocal2 = 3.5f;
    sub_0000000141064B10(&tGroup2.tLocal3);
    sub_00000001410624F0(&tGroup2.tLocal4);
    sub_000000014107C990(pLocal1, &tGroup2.fLocal2);
    sub_00000001406E5140((Object_1406E5140*)(&tGroup2.fLocal2));
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001406EA5F0((Object_1406EA5F0*)(&pArg1->n48));
}
