// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D820;
struct Object_1430C0F20_1;
struct Object_1430C0F20_2;
struct Object_1430C14C0;
struct Object_1430C1B70;
struct Object_1430C0D50;
struct Object_1430C0D50_1;
struct Object_1430C0D50_2;
struct Object_1430C0D50_3;
struct Object_1430C0D50
{
    void* _unk0x00[5];
    int n28;                            // 0x28
    int n2C;                            // 0x2C
    int n30;                            // 0x30
    int _unk0x34;
    void* _unk0x38[1];
    unsigned char n40;                  // 0x40
    unsigned char _unk0x41;
    unsigned short _unk0x42;
    int n44;                            // 0x44
    unsigned char n48;                  // 0x48
    unsigned char _unk0x49;
    unsigned short _unk0x4A;
    int _unk0x4C;
    int _unk0x50;
    unsigned char n54;                  // 0x54
    unsigned char _unk0x55;
    unsigned short _unk0x56;
    void* _unk0x58[1];
    int n60;                            // 0x60
    int n64;                            // 0x64
    void* _unk0x68[3];
};
struct Object_1430C0D50_1
{
    long long _unk0x00[2];
};
struct Object_1430C0D50_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
};
struct Object_1430C0D50_3
{
    int _unk0x00[3];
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
void* sub_00000001430C14C0(Object_1430C14C0*, void*, int, unsigned int, int);   // 0x00000001430C14C0
// iblis: differs the caller passes 4 bytes
void* sub_00000001430C1B70(Object_1430C1B70*, void*, ...);   // 0x00000001430C1B70
void* sub_00000001430C3630_Arg(void*, void*);   // 0x00000001430C3630

// 0x00000001430C0D50
void* sub_00000001430C0D50(void* pArg1, void* pArg2, Object_1430C0D50_2* pArg3, int nArg4, int nArg5, unsigned char nArg6, unsigned char nArg7, void* pArg8, void* pArg9, void* pArg10)
{
    Object_1430C0D50 tLocal2;
    sub_000000014101D820((Object_14101D820*)(&tLocal2.n40));
    Object_1430C0D50_1 tLocal3;
    sub_000000014101EE10(&tLocal3, sub_00000001430C1B70((Object_1430C1B70*)pArg1, pArg9));
    tLocal2.n40 = 8;
    tLocal2.n44 = nArg4;
    tLocal2.n48 = nArg7;
    tLocal2.n28 = pArg3->n00;
    tLocal2.n2C = pArg3->n04;
    tLocal2.n30 = pArg3->n08;
    *(Object_1430C0D50_3*)(&tLocal2.n54) = *(Object_1430C0D50_3*)(&tLocal2.n28);
    tLocal2.n60 = 1;
    tLocal2.n64 = 1;
    void* pLocal4 = &tLocal2;
    ((Object_1430C0F20*)pArg1)->sub_00000001430C0F20((Object_1430C0F20_1*)pArg2, (Object_1430C0F20_2*)(&tLocal2.n40), nArg6, (long long*)pArg8, 0, sub_00000001430C3630_Arg(pLocal4, pArg10));
    ((Object_1430C12C0*)pArg1)->sub_00000001430C12C0(pArg2, nArg4);
    sub_00000001430C14C0((Object_1430C14C0*)pArg1, pArg2, nArg5, 0, pArg3->n08);
    void* pLocal1 = pArg1;
    sub_0000000142C9C910(pArg10);
    return pLocal1;
}
