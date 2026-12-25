// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415DD660;
struct Object_1415DD660_1;
struct Object_1415DD660
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_1415DD660_1
{
    long long _unk0x00[7];
};


// 0x00000001415DD660
void* sub_00000001415DD660(Object_1415DD660* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = pArg2;
    *(Object_1415DD660_1*)(&pArg1->n08) = *(Object_1415DD660_1*)pArg3;
    return pArg1;
}
