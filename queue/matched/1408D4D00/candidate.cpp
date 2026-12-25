// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1408D4D00;
struct Object_1408D4D00_1;
struct Object_1408D4D00
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_1408D4D00_1
{
    long long _unk0x00[3];
};


// 0x00000001408D4D00
void* sub_00000001408D4D00(void* pArg1)
{
    Object_1408D4D00 tLocal1;
    tLocal1.p00 = (void*)264;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_1408D4D00_1*)pArg1 = *(Object_1408D4D00_1*)(&tLocal1);
    return pArg1;
}
