// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142FF4BF0;
struct Object_142FF4BF0_1;
struct Object_142FF67D0;
struct Object_142FF6FD0;
struct Object_142FF7020;
struct Object_142FF4EC0;
#pragma pack(push, 1)
struct alignas(8) Object_142FF4EC0
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x8];
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB8];
    bool nD1;                           // 0xD1
    char _unk0xD2[0x6];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x7];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0xB7];
    unsigned char n198;                 // 0x198
    char _unk0x199[0xB7];
    unsigned char n250;                 // 0x250
};
#pragma pack(pop)

struct sub_000000014316CA30_Value
{
    ~sub_000000014316CA30_Value();   // 0x0000000141066900
    void* _unk0x00[1];
};
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000141062640(void*, void*);   // 0x0000000141062640
void sub_0000000142FF4BF0(void*, void*, Object_142FF4BF0_1*, Object_142FF4BF0*, int);   // 0x0000000142FF4BF0
void* sub_0000000142FF67D0(Object_142FF67D0*, void*, void*, int, int, void*);   // 0x0000000142FF67D0
void* sub_0000000142FF6FD0(Object_142FF6FD0*);   // 0x0000000142FF6FD0
void* sub_0000000142FF7020(Object_142FF7020*);   // 0x0000000142FF7020
void sub_0000000142FF70B0(void*);   // 0x0000000142FF70B0
void sub_0000000142FF70F0(void*);   // 0x0000000142FF70F0

// 0x0000000142FF4EC0
void* sub_0000000142FF4EC0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5, int nArg6)
{
    Object_142FF4EC0 tLocal1;
    sub_0000000142FF6FD0((Object_142FF6FD0*)(&tLocal1.nD8));
    sub_0000000142FF7020((Object_142FF7020*)(&tLocal1.n18));
    sub_0000000142FF4BF0(pArg1, pArg3, (Object_142FF4BF0_1*)(&tLocal1.nD8), (Object_142FF4BF0*)(&tLocal1.n18), nArg5);
    tLocal1.nD1 = !tLocal1.n250;
    if (tLocal1.nD1)
    {
        nArg4 = 0;
    }
    bool nLocal2 = tLocal1.nD8 != 255;
    tLocal1.p08 = nLocal2 ? c_str(&tLocal1.n198) : c_str(&tLocal1.nE0);
    sub_0000000142FF67D0((Object_142FF67D0*)pArg1, &tLocal1, tLocal1.p08, nArg4, nArg6, &tLocal1.n18);
    sub_0000000141062640(pArg2, &tLocal1);
    ((sub_000000014316CA30_Value*)(&tLocal1))->sub_000000014316CA30_Value::~sub_000000014316CA30_Value();
    sub_0000000142FF70F0(&tLocal1.n18);
    sub_0000000142FF70B0(&tLocal1.nD8);
    return pArg2;
}
