// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14302F8C0;
struct Object_14302F8C0_1;
struct Object_14302F8C0_2;
struct Object_14302F8C0_3;
struct Object_14302F8C0
{
    int n00;                            // 0x00
    unsigned char a04[12];
};
struct Object_14302F8C0_1
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_14302F8C0_2
{
    char _unk0x00[0x1C8];
    Object_14302F8C0_1* p1C8;           // 0x1C8
};
struct Object_14302F8C0_3
{
    long long _unk0x00[2];
};

namespace pmFrameBufferDesc { 
void* pmFrameBufferDesc(void*);   // 0x0000000142C99D60
// iblis: differs the object is seen here through a placeholder type of this unit
}

// 0x000000014302F8C0
void* sub_000000014302F8C0(Object_14302F8C0_2* pArg1, void* pArg2)
{
    Object_14302F8C0 tLocal1;
    pmFrameBufferDesc::pmFrameBufferDesc(&tLocal1);
    tLocal1.n00 = 1;
    tLocal1.a04[0] = pArg1->p1C8->n1E4;
    *(Object_14302F8C0_3*)pArg2 = *(Object_14302F8C0_3*)(&tLocal1);
    return pArg2;
}
