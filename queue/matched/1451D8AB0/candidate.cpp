// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_14038C1A0;
struct Object_140691BF0;
struct Object_1451D8AB0;
struct Object_1451D8AB0_1;
struct Object_1451D8AB0_2;
struct Object_1451D8AB0_3;
struct Object_1451D8AB0_4;
struct Object_1451D8AB0_5;
struct Object_1451D8AB0
{
    long long _unk0x00[2];
};
struct Object_1451D8AB0_1
{
    long long _unk0x00[5];
};
struct Object_1451D8AB0_2
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_1451D8AB0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1451D8AB0_4
{
    long long _unk0x00[5];
};
struct Object_1451D8AB0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x3];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
    unsigned char n10;                  // 0x10
    char _unk0x11[0x3];
    unsigned char n14;                  // 0x14
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* sub_000000014038C1A0(void*, Object_14038C1A0*);   // 0x000000014038C1A0
void* sub_0000000140396240(void*);   // 0x0000000140396240
void* sub_0000000140583090(void*, void*, void*);   // 0x0000000140583090
void* sub_0000000140691BF0(Object_140691BF0*, void*, unsigned char);   // 0x0000000140691BF0
void sub_00000001434E4CA0(void*, void*, void*);   // 0x00000001434E4CA0
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_00000001451DA380(void*);   // 0x00000001451DA380

// 0x00000001451D8AB0
void* sub_00000001451D8AB0(void* pArg1)
{
    Object_1451D8AB0 tLocal1;
    sub_00000001451DA380(&tLocal1);
    char aLocal2[16];
    sub_00000001434E4CA0(aLocal2, &tLocal1, (void*)16);
    Object_1451D8AB0_1 tLocal3;
    InlineString16(&tLocal3);
    Object_1451D8AB0_2* pLocal4 = (Object_1451D8AB0_2*)aLocal2;
    unsigned long long nLocal5 = (unsigned long long)pLocal4;
    void* pLocal6 = &pLocal4->n10;
    for (; (void*)nLocal5 != pLocal6; ++nLocal5)
    {
        unsigned char nLocal7 = ((Object_1451D8AB0_3*)nLocal5)->n00;
        Object_1451D8AB0_4 tLocal8;
        sub_000000014038C1A0(&tLocal3, (Object_14038C1A0*)sub_000000014376CC50(&tLocal8, (void*)"%02X", nLocal7));
        FreeBuffer(*(Buffer*)(&tLocal8));
    }
    sub_0000000140691BF0((Object_140691BF0*)(&tLocal3), &((Object_1451D8AB0_5*)sub_0000000140396240(&tLocal3))->n14, 45);
    sub_0000000140691BF0((Object_140691BF0*)(&tLocal3), &((Object_1451D8AB0_5*)sub_0000000140396240(&tLocal3))->n10, 45);
    sub_0000000140691BF0((Object_140691BF0*)(&tLocal3), &((Object_1451D8AB0_5*)sub_0000000140396240(&tLocal3))->n0C, 45);
    sub_0000000140691BF0((Object_140691BF0*)(&tLocal3), &((Object_1451D8AB0_5*)sub_0000000140396240(&tLocal3))->n08, 45);
    sub_0000000140583090(pArg1, (void*)"RT-", &tLocal3);
    FreeBuffer(*(Buffer*)(&tLocal3));
    return pArg1;
}
