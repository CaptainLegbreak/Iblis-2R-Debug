// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2ElementVector_14041C860;
struct Object_140411250;
struct Object_140411250_1;
struct Object_140411250_2;
struct Object_140411250_3;
struct Object_140411250
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x3F];
};
struct Object_140411250_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x2F];
};
struct Object_140411250_3
{
    long long _unk0x00[6];
};
struct Object_140411250_2
{
    char _unk0x00[0x18];
    Object_140411250_3 a18[1];
};

struct D2ElementVector_14041C860
{
    D2ElementVector_14041C860& operator=(D2ElementVector_14041C860 const&);   // 0x000000014041C860
    void* _unk0x00[1];
};
extern char g_0000000149D3B350[];   // 0x0000000149D3B350
void sub_00000001404139F0();   // 0x00000001404139F0
void* sub_000000014041B8B0(void*);   // 0x000000014041B8B0

// 0x0000000140411250
void sub_0000000140411250(Object_140411250_2* pArg1)
{
    int nLocal1 = 0;
    for (; nLocal1 < 4; ++nLocal1)
    {
        ((D2ElementVector_14041C860*)((Object_140411250*)g_0000000149D3B350 + nLocal1))->operator=(*(D2ElementVector_14041C860 const*)sub_000000014041B8B0(&((Object_140411250_1*)pArg1)[nLocal1].n00));
        ((D2ElementVector_14041C860*)(&((Object_140411250*)g_0000000149D3B350)[nLocal1].n18))->operator=(*(D2ElementVector_14041C860 const*)sub_000000014041B8B0(&pArg1->a18[nLocal1]));
    }
    sub_00000001404139F0();
}
