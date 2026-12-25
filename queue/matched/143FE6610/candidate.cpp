// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143FE6610;
struct Object_143FE6610_1;
struct Object_143FE6610
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_143FE6610_1
{
    long long _unk0x00[3];
};


// 0x0000000143FE6610
void* sub_0000000143FE6610(void* pArg1)
{
    Object_143FE6610 tLocal1;
    tLocal1.p00 = (void*)184;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_143FE6610_1*)pArg1 = *(Object_143FE6610_1*)(&tLocal1);
    return pArg1;
}
