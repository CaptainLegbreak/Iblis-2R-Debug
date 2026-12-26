// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D820;
struct Object_1430C0F20_1;
struct Object_1430C0F20_2;
struct Object_1430C1340;
struct Object_1430C1B70;
struct Object_1430C3630;
struct Object_1430C08D0;
struct Object_1430C08D0_1;
struct Object_1430C08D0_2;
struct Object_1430C08D0_3;
struct Object_1430C08D0_4;
struct Object_1430C08D0_5;
struct Object_1430C3630
{
    Object_1430C3630(void*);   // 0x00000001430C3630
    Object_1430C3630(const Object_1430C3630&);
    void* _unk0x00[5];
};
struct Object_1430C08D0
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x3];
    int n04;                            // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0xB];
    unsigned char n14;                  // 0x14
    char _unk0x15[0xB];
    int n20;                            // 0x20
    int n24;                            // 0x24
    char _unk0x28[0x4];
    unsigned char n2C;                  // 0x2C
    char _unk0x2D[0x10];
    bool n3D;                           // 0x3D
    char _unk0x3E[0x2];
};
struct Object_1430C08D0_1
{
    long long _unk0x00[2];
};
struct Object_1430C08D0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1430C08D0_3
{
    int n00;                            // 0x00
};
struct Object_1430C08D0_4
{
    int _unk0x00[3];
};
struct Object_1430C08D0_5
{
    void* _unk0x00[2];
};

struct Class_14101EE10
{
    void* operator=(void*);   // 0x000000014101EE10
    void* _unk0x00[1];
};
struct Object_1430C0F20
{
    void* sub_00000001430C0F20(Object_1430C0F20_1*, Object_1430C0F20_2*, unsigned char, long long*, unsigned char, Object_1430C3630);   // 0x00000001430C0F20
    void* _unk0x00[1];
};
struct Object_1430C12C0
{
    void* sub_00000001430C12C0(void*, int);   // 0x00000001430C12C0
    void* _unk0x00[1];
};
void* sub_00000001404AA3B0(int*, int*);   // 0x00000001404AA3B0
void* sub_000000014101D820(Object_14101D820*);   // 0x000000014101D820
void sub_0000000142C9C910(void*);   // 0x0000000142C9C910
void* sub_00000001430C1340(Object_1430C1340*, void*, int, unsigned int);   // 0x00000001430C1340
void* sub_00000001430C1B70(Object_1430C1B70*, void*, ...);   // 0x00000001430C1B70

struct Size2_1430C08D0
{
    int nWidth;
    int nHeight;
};

// 0x00000001430C08D0
void* sub_00000001430C08D0(void* pArg1, void* pArg2, Size2_1430C08D0 tArg3, int nArg4, int nArg5, unsigned char nArg6, unsigned char nArg7, int nArg8, void* pArg9, void* pArg10, void* pArg11, void* pArg12, unsigned char nArg13, unsigned char nArg14)
{
    Object_1430C08D0 tLocal2;
    sub_000000014101D820((Object_14101D820*)(&tLocal2));
    Object_1430C08D0_1 tLocal3;
    ((Class_14101EE10*)(&tLocal3))->operator=(sub_00000001430C1B70((Object_1430C1B70*)pArg1, pArg10));
    tLocal2.n00 = 2;
    tLocal2.n04 = nArg4;
    tLocal2.n08 = nArg7;
    int nLocal4 = 1;
    Object_1430C08D0_2 tLocal5;
    tLocal5.n00 = ((Object_1430C08D0_3*)sub_00000001404AA3B0(&tArg3.nWidth, &nLocal4))->n00;
    int nLocal6 = 1;
    tLocal5.n04 = ((Object_1430C08D0_3*)sub_00000001404AA3B0(&tArg3.nHeight, &nLocal6))->n00;
    tLocal5.n08 = 1;
    *(Object_1430C08D0_4*)(&tLocal2.n14) = *(Object_1430C08D0_4*)(&tLocal5);
    tLocal2.n20 = 1;
    tLocal2.n24 = nArg8;
    *(Object_1430C08D0_5*)(&tLocal2.n2C) = *(Object_1430C08D0_5*)pArg12;
    tLocal2.n3D = !nArg13;
    ((Object_1430C0F20*)pArg1)->sub_00000001430C0F20((Object_1430C0F20_1*)pArg2, (Object_1430C0F20_2*)(&tLocal2), nArg6, (long long*)pArg9, nArg14, Object_1430C3630(pArg11));
    ((Object_1430C12C0*)pArg1)->sub_00000001430C12C0(pArg2, nArg4);
    sub_00000001430C1340((Object_1430C1340*)pArg1, pArg2, nArg5, nArg8);
    void* pLocal1 = pArg1;
    sub_0000000142C9C910(pArg11);
    return pLocal1;
}
