// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1417D0910;
struct Object_1417D0910;
struct Object_1417D0910_2;
struct Object_1417D0910_3;
struct Object_1417D0910_4;
struct Object_1417D0910
{
    long long _unk0x00[8];
};
struct Object_1417D0910_2
{
    void* _unk0x00[3];
};
struct Object_1417D0910_3
{
    void* _unk0x00[2];
    int _unk0x10;
};
struct Object_1417D0910_4
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};

bool sub_00000001412D3D70(void*, void*);   // 0x00000001412D3D70
void* sub_00000001417D3C10(void*);   // 0x00000001417D3C10
void* sub_00000001417D4700(void*, void*);   // 0x00000001417D4700
void sub_00000001417D4940(void*, void*, void*);   // 0x00000001417D4940

extern Object_1417D0910 g_000000014826EF50;   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x00000001417D0910
void* sub_00000001417D0910(void* pArg1, void* pArg2, unsigned char nArg3)
{
    Object_1417D0910 tLocal1;
    tLocal1 = g_000000014826EF50;
    void* pLocal2 = pArg1;
    Object_1417D0910_2 tLocal3;
    sub_00000001417D4940(pLocal2, &tLocal3, &nArg3);
    void* pLocal4 = pArg1;
    Object_1417D0910_3 tLocal5;
    if (sub_00000001412D3D70(&tLocal3, sub_00000001417D4700(pLocal4, &tLocal5)))
    {
        tLocal1 = *(Object_1417D0910*)(&((Object_1417D0910_4*)sub_00000001417D3C10(&tLocal3))->n10);
    }
    *(Object_1417D0910*)pArg2 = tLocal1;
    return pArg2;
}
