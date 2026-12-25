// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431382D0;
struct Object_1431382D0_1;
struct Object_1431382D0_2;
struct Object_1431382D0
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
    unsigned char n0C;                  // 0x0C
    char _unk0x0D[0x3];
};
struct Object_1431382D0_1
{
    char _unk0x00[0x1EC];
    unsigned char n1EC;                 // 0x1EC
};
struct Object_1431382D0_2
{
    long long _unk0x00[2];
};

namespace pmFrameBufferDesc { 
void* pmFrameBufferDesc(void*);   // 0x0000000142C99D60
}

// 0x00000001431382D0
void* sub_00000001431382D0(Object_1431382D0_1* pArg1, void* pArg2)
{
    Object_1431382D0 tLocal1;
    pmFrameBufferDesc::pmFrameBufferDesc(&tLocal1);
    tLocal1.n00 = 0;
    tLocal1.n0C = pArg1->n1EC;
    *(Object_1431382D0_2*)pArg2 = *(Object_1431382D0_2*)(&tLocal1);
    return pArg2;
}
