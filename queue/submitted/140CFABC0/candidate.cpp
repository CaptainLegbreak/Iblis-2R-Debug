// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140CFABC0;
struct Object_140CFABC0_1;
struct Object_140CFABC0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_140CFABC0_1
{
    long long _unk0x00[3];
};


// 0x0000000140CFABC0
void* sub_0000000140CFABC0(void* pArg1)
{
    Object_140CFABC0 tLocal1;
    tLocal1.p00 = (void*)10304;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_140CFABC0_1*)pArg1 = *(Object_140CFABC0_1*)(&tLocal1);
    return pArg1;
}
