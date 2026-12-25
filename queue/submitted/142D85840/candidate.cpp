// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142D85840;
struct Object_142D85840_1;
struct Object_142D85840
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_142D85840_1
{
    long long _unk0x00[3];
};


// 0x0000000142D85840
void* sub_0000000142D85840(void* pArg1)
{
    Object_142D85840 tLocal1;
    tLocal1.p00 = (void*)224;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_142D85840_1*)pArg1 = *(Object_142D85840_1*)(&tLocal1);
    return pArg1;
}
