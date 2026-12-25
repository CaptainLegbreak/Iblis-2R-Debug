// The code of 0x000000014302F8C0 with other addresses and constants; the names are placeholders.
struct Object_14312A750;
struct Object_14312A750_1;
struct Object_14312A750_2;
struct Object_14312A750_3;
struct Object_14312A750
{
    int n00;                            // 0x00
    unsigned char a04[12];
};
struct Object_14312A750_1
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_14312A750_2
{
    char _unk0x00[0x28];
    Object_14312A750_1* p28;               // 0x28
};
struct Object_14312A750_3
{
    long long _unk0x00[2];
};

namespace pmFrameBufferDesc { 
void* pmFrameBufferDesc(void*);   // 0x0000000142C99D60
// iblis: differs the object is seen here through a placeholder type of this unit
}

// 0x000000014312A750
void* sub_000000014312A750(Object_14312A750_2* pArg1, void* pArg2)
{
    Object_14312A750 tLocal1;
    pmFrameBufferDesc::pmFrameBufferDesc(&tLocal1);
    tLocal1.n00 = 1;
    tLocal1.a04[0] = pArg1->p28->n1E4;
    *(Object_14312A750_3*)pArg2 = *(Object_14312A750_3*)(&tLocal1);
    return pArg2;
}
