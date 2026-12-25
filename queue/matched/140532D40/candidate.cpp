// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140532D40;
struct Object_140532D40_1;
struct Object_140532D40
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};
struct Object_140532D40_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};


// 0x0000000140532D40
void* sub_0000000140532D40(Object_140532D40* pArg1, Object_140532D40_1* pArg2)
{
    double fLocal1;
    *(float*)((char*)&fLocal1 + 0) = pArg1->f00 - pArg2->f00;
    *(float*)((char*)&fLocal1 + 4) = pArg1->f04 - pArg2->f04;
    *(long long*)((char*)pArg1 + 0) = (long long)(*(void**)&fLocal1);
    return pArg1;
}
