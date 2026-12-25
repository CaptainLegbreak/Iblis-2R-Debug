// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101D360;
struct Object_14327F470;
struct sub_00000001432A2040_Object;
struct Object_1432889C0;
struct Object_1432889C0_1;
struct Object_1432889C0_2;
struct Object_1432889C0_3;
struct Object_1432889C0_4;
struct Object_1432889C0_5;
struct Object_1432889C0
{
    char _unk0x00[0x10];
    void* p10;                          // 0x10
    char _unk0x18[0x8];
    unsigned char n20;                  // 0x20
    char _unk0x21[0x7];
    unsigned char n28;                  // 0x28
};
struct Object_1432889C0_1
{
    void* p00;                          // 0x00
    char _unk0x08[0xC];
    unsigned char n14;                  // 0x14
};
struct Object_1432889C0_2
{
    long long _unk0x00[20];
};
struct Object_1432889C0_3
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[1];
    int _unk0x20;
    int n24;                            // 0x24
    void* _unk0x28[17];
};
struct Object_1432889C0_4
{
    void* p00;                          // 0x00
};
struct Object_1432889C0_5
{
    long long _unk0x00[3];
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* sub_000000014327F470(Object_14101D360*, sub_00000001432A2040_Object*, Object_14327F470**);   // 0x000000014327F470

// 0x00000001432889C0
void* sub_00000001432889C0(Object_1432889C0* pArg1, Object_1432889C0_4* pArg2, Object_1432889C0_1* pArg3)
{
    pArg1->p10 = pArg3->p00;
    Object_1432889C0_3 tLocal1;
    *(Object_1432889C0_2*)(&tLocal1.n10) = *(Object_1432889C0_2*)pArg3;
    tLocal1.n24 = 0;
    sub_000000014327F470((Object_14101D360*)(&tLocal1), (sub_00000001432A2040_Object*)(&tLocal1.n10), (Object_14327F470**)(&pArg1->n20));
    if (!sub_000000014101F7F0((unsigned char*)(&tLocal1)))
    {
        pArg2->p00 = tLocal1.p00;
        return pArg2;
    }
    *(Object_1432889C0_5*)(&pArg1->n28) = *(Object_1432889C0_5*)(&pArg3->n14);
    sub_000000014101D360((Object_14101D360*)pArg2, 0);
    return pArg2;
}
