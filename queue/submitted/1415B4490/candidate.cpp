// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B4490;
struct Object_1415B4490
{
    float f00;                          // 0x00
    float f04;                          // 0x04
};


// 0x00000001415B4490
void* sub_00000001415B4490(Object_1415B4490* pArg1, float fArg2)
{
    double fLocal1;
    *(float*)((char*)&fLocal1 + 0) = pArg1->f00 / fArg2;
    *(float*)((char*)&fLocal1 + 4) = pArg1->f04 / fArg2;
    *(long long*)((char*)pArg1 + 0) = (long long)(*(void**)&fLocal1);
    return pArg1;
}
