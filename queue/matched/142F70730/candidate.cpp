// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142F70730;
struct Object_142F70730_1;
struct Object_142F70730_2;
struct Object_142F70730
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
};
struct Object_142F70730_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_142F70730_2
{
    long long _unk0x00[2];
};

namespace pmFrameBufferDesc { 
void* pmFrameBufferDesc(void*);   // 0x0000000142C99D60
// iblis: differs the object is seen here through a placeholder type of this unit
}

// 0x0000000142F70730
void* sub_0000000142F70730(Object_142F70730_1* pArg1, void* pArg2)
{
    Object_142F70730 tLocal1;
    pmFrameBufferDesc::pmFrameBufferDesc(&tLocal1);
    tLocal1.n0C = pArg1->n08;
    tLocal1.n00 = 0;
    *(Object_142F70730_2*)pArg2 = *(Object_142F70730_2*)(&tLocal1);
    return pArg2;
}
