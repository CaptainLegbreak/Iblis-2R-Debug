// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14066C430;
struct Object_14066C430_1;
struct Object_14066C430
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_14066C430_1
{
    long long _unk0x00[3];
};


// 0x000000014066C430
void* sub_000000014066C430(void* pArg1)
{
    Object_14066C430 tLocal1;
    tLocal1.p00 = (void*)1160;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_14066C430_1*)pArg1 = *(Object_14066C430_1*)(&tLocal1);
    return pArg1;
}
