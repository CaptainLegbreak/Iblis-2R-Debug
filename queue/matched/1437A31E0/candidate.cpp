
struct Object_1437A31E0;
struct Object_1437A31E0_1;
struct Object_1437A31E0
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    void* p10;                          // 0x10
    int n18;                            // 0x18
    int n1C;                            // 0x1C
    unsigned char n20 : 1;                  // 0x20
    char _unk0x21[0xA];
    unsigned char a2B[64];
    unsigned char a6B[85];
};
struct Object_1437A31E0_1
{
    long long _unk0x00[24];
};

void sub_00000001437A20A0(void*);   // 0x00000001437A20A0
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void sub_00000001437A2CF0(void*);   // 0x00000001437A2CF0
void sub_00000001437A2F10(void*);   // 0x00000001437A2F10

// 0x00000001437A31E0
void* sub_00000001437A31E0(void* pArg1)
{
    Object_1437A31E0 tLocal1 = {};
    tLocal1.n18 = 1;
    tLocal1.n1C = 2;
    tLocal1.n00 = 1;
    tLocal1.n04 = 1;
    tLocal1.n08 = 1;
    tLocal1.a2B[0] = 63;
    tLocal1.a6B[0] = 63;
    tLocal1.p10 = 0;
    sub_00000001437A20A0(&tLocal1);
    tLocal1.n20 = 1;
    sub_00000001437A2CF0(&tLocal1);
    sub_00000001437A2F10(&tLocal1);
    *(Object_1437A31E0_1*)pArg1 = *(Object_1437A31E0_1*)(&tLocal1);
    return pArg1;
}
