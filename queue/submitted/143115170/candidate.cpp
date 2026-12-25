// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143115170;
struct Object_143115170_1;
struct Object_143115170
{
    long long _unk0x00[2];
};
struct Object_143115170_1
{
    long long _unk0x00[2];
};

namespace pmFrameBufferDesc { 
void* pmFrameBufferDesc(void*);   // 0x0000000142C99D60
}

// 0x0000000143115170
void* sub_0000000143115170(void* pArg1, void* pArg2)
{
    Object_143115170 tLocal1;
    pmFrameBufferDesc::pmFrameBufferDesc(&tLocal1);
    *(Object_143115170_1*)pArg2 = *(Object_143115170_1*)(&tLocal1);
    return pArg2;
}
