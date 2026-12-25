// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D820;
struct Object_1430C0F20_1;
struct Object_1430C0F20_2;
struct Object_1430C14C0;
struct Object_1430C1B70;
struct Object_1430C0B10;
struct Object_1430C0B10_1;
struct Object_1430C0B10_2;
struct Object_1430C0B10_3;
struct Object_1430C0B10_4;
struct Object_1430C0B10_5;
struct Object_1430C0B10
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    int n14;                            // 0x14
    unsigned char n18;                  // 0x18
    char _unk0x19[0xB];
    unsigned char n24;                  // 0x24
    char _unk0x25[0xB];
    int n30;                            // 0x30
    int n34;                            // 0x34
    char _unk0x38[0x4];
    unsigned char n3C;                  // 0x3C
    char _unk0x3D[0x10];
    bool n4D;                           // 0x4D
};
struct Object_1430C0B10_1
{
    long long _unk0x00[2];
};
struct Object_1430C0B10_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_1430C0B10_3
{
    int _unk0x00[3];
};
struct Object_1430C0B10_4
{
    long long _unk0x00[2];
};
struct Object_1430C0B10_5
{
    void* _unk0x00[5];
};

struct Object_1430C0F20
{
    void* sub_00000001430C0F20(Object_1430C0F20_1*, Object_1430C0F20_2*, unsigned char, long long*, unsigned char, void*);   // 0x00000001430C0F20
    void* _unk0x00[1];
};
struct Object_1430C12C0
{
    void* sub_00000001430C12C0(void*, int);   // 0x00000001430C12C0
    void* _unk0x00[1];
};
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
void* sub_000000014101EE10(void*, void*);   // 0x000000014101EE10
void sub_0000000142C9C910(void*);   // 0x0000000142C9C910
void sub_00000001430C1340(void*, void*, int, int);   // 0x00000001430C1340
void* sub_00000001430C14C0(Object_1430C14C0*, void*, int, unsigned int, int);   // 0x00000001430C14C0
// iblis: differs the caller passes 4 bytes
void* sub_00000001430C1B70(Object_1430C1B70*, void*, ...);   // 0x00000001430C1B70
void* sub_00000001430C3630_Arg(void*, void*);   // 0x00000001430C3630

// 0x00000001430C0B10
void* sub_00000001430C0B10(void* pArg1, void* pArg2, Object_1430C0B10_2 tArg3, int nArg4, int nArg5, unsigned char nArg6, unsigned char nArg7, int nArg8, int nArg9, void* pArg10, void* pArg11, void* pArg12, void* pArg13, unsigned char nArg14, unsigned char nArg15)
{
    Object_1430C0B10 tLocal2;
    sub_000000014101D820((Object_14101D820*)(&tLocal2.n10));
    Object_1430C0B10_1 tLocal3;
    sub_000000014101EE10(&tLocal3, sub_00000001430C1B70((Object_1430C1B70*)pArg1, pArg11));
    tLocal2.n10 = 3;
    tLocal2.n14 = nArg4;
    tLocal2.n18 = nArg7;
    tLocal2.n00 = tArg3.n00;
    tLocal2.n04 = tArg3.n04;
    tLocal2.n08 = 1;
    *(Object_1430C0B10_3*)(&tLocal2.n24) = *(Object_1430C0B10_3*)(&tLocal2);
    tLocal2.n30 = nArg9;
    tLocal2.n34 = nArg8;
    *(Object_1430C0B10_4*)(&tLocal2.n3C) = *(Object_1430C0B10_4*)pArg13;
    tLocal2.n4D = !nArg14;
    Object_1430C0B10_5 tLocal5;
    void* pLocal4 = &tLocal5;
    ((Object_1430C0F20*)pArg1)->sub_00000001430C0F20((Object_1430C0F20_1*)pArg2, (Object_1430C0F20_2*)(&tLocal2.n10), nArg6, (long long*)pArg10, nArg15, sub_00000001430C3630_Arg(pLocal4, pArg12));
    ((Object_1430C12C0*)pArg1)->sub_00000001430C12C0(pArg2, nArg4);
    sub_00000001430C14C0((Object_1430C14C0*)pArg1, pArg2, nArg5, 0, nArg9);
    sub_00000001430C1340(pArg1, pArg2, nArg5, nArg8);
    void* pLocal1 = pArg1;
    sub_0000000142C9C910(pArg12);
    return pLocal1;
}
