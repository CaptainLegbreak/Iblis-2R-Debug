// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143847590;
struct Object_143847590_1;
struct Object_143847590
{
    unsigned char n00;                  // 0x00
};
struct Object_143847590_1
{
    long long _unk0x00[2];
};

extern "C" void* memset(void*, int, unsigned long long);

// 0x0000000143847590
void* sub_0000000143847590(Object_143847590* pArg1)
{
    memset(&pArg1->n00, 0, 64);
    ((float*)(&((Object_143847590_1*)pArg1)[0]))[0] = 1.0f;
    ((float*)(&((Object_143847590_1*)pArg1)[1]))[1] = 1.0f;
    ((float*)(&((Object_143847590_1*)pArg1)[2]))[2] = 1.0f;
    ((float*)(&((Object_143847590_1*)pArg1)[3]))[3] = 1.0f;
    return pArg1;
}
