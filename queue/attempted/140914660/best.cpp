// Makes a state list for a skill's effect: cleared, then the owner, the state and the time.
// iblis: std:c++17

struct Object_14091E1D0
{
    Object_14091E1D0();   // 0x000000014091E1D0
    long long _unk0x00[3];
};
struct Object_140914660_Head
{
    int n08;                            // 0x08
    int n0C;                            // 0x0C
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    int n20;                            // 0x20
    float f24;                          // 0x24
    long long n28;                      // 0x28
};
struct Object_140914660_Tail
{
    char a48[0x18] = {};                // 0x48
    int n60 = 0;                        // 0x60
    void* p68 = nullptr;                // 0x68
    void* p70 = nullptr;                // 0x70
    void* p78 = nullptr;                // 0x78
    char a80[0x10];                     // 0x80
};
struct Object_140914660
{
    void* p00 = nullptr;                // 0x00
    Object_140914660_Head t08 = {};     // 0x08
    Object_14091E1D0 t30;               // 0x30
    Object_140914660_Tail t48 = {};     // 0x48

    Object_140914660& operator=(Object_140914660&&);   // 0x000000014091E830
    ~Object_140914660();   // 0x000000014091E560
};

extern char g_0000000149E90940[];   // 0x0000000149E90940
void* sub_000000014091C5F0(void*);   // 0x000000014091C5F0

// 0x0000000140914660
void* sub_0000000140914660(int nArg1, int nArg2, int nArg3, int nArg4)
{
    Object_140914660* pList = (Object_140914660*)sub_000000014091C5F0(g_0000000149E90940);
    *pList = Object_140914660{};
    pList->t08.n08 = nArg3;
    pList->t08.n0C = nArg4;
    pList->t08.n1C = nArg1;
    pList->t08.f24 = (float)nArg2;
    pList->t08.n10 = -1;
    pList->t08.n14 = -1;
    pList->t08.n18 = -1;
    return pList;
}
