// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143100030;
struct Object_143100030_1;
struct Object_143100030_2;
struct Object_143100030_3;
struct Object_143100030_4;
struct Object_143100030
{
    int n00;                            // 0x00
    unsigned char a04[8];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
};
struct Object_143100030_1
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_143100030_2
{
    char _unk0x00[0x670];
    Object_143100030_3* p670;           // 0x670
    Object_143100030_1* p678;           // 0x678
};
struct Object_143100030_3
{
    char _unk0x00[0x1E4];
    unsigned char n1E4;                 // 0x1E4
};
struct Object_143100030_4
{
    long long _unk0x00[2];
};

namespace pmFrameBufferDesc { 
void* pmFrameBufferDesc(void*);   // 0x0000000142C99D60
// iblis: differs the object is seen here through a placeholder type of this unit
}

// 0x0000000143100030
void* sub_0000000143100030(Object_143100030_2* pArg1, void* pArg2)
{
    Object_143100030 tLocal1;
    pmFrameBufferDesc::pmFrameBufferDesc(&tLocal1);
    tLocal1.n00 = 1;
    tLocal1.a04[0] = pArg1->p678->n1E4;
    tLocal1.n0C = pArg1->p670->n1E4;
    *(Object_143100030_4*)pArg2 = *(Object_143100030_4*)(&tLocal1);
    return pArg2;
}
