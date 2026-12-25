// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143118B10;
struct Object_143118B10_1;
struct Object_143118B10_2;
struct Object_143118B10
{
    int n00;                            // 0x00
    unsigned char a04[12];
};
struct Object_143118B10_1
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_143118B10_2
{
    long long _unk0x00[2];
};

namespace pmFrameBufferDesc { 
void* pmFrameBufferDesc(void*);   // 0x0000000142C99D60
// iblis: differs the object is seen here through a placeholder type of this unit
}

// 0x0000000143118B10
void* sub_0000000143118B10(Object_143118B10_1* pArg1, void* pArg2)
{
    Object_143118B10 tLocal1;
    pmFrameBufferDesc::pmFrameBufferDesc(&tLocal1);
    tLocal1.n00 = 1;
    tLocal1.a04[0] = pArg1->n20;
    *(Object_143118B10_2*)pArg2 = *(Object_143118B10_2*)(&tLocal1);
    return pArg2;
}
