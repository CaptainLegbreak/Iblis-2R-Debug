// The code of 0x000000014066C430 with other addresses and constants; the names are placeholders.
struct Object_14066C4B0;
struct Object_14066C4B0_1;
struct Object_14066C4B0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_14066C4B0_1
{
    long long _unk0x00[3];
};


// 0x000000014066C4B0
void* sub_000000014066C4B0(void* pArg1)
{
    Object_14066C4B0 tLocal1;
    tLocal1.p00 = (void*)0x2010;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_14066C4B0_1*)pArg1 = *(Object_14066C4B0_1*)(&tLocal1);
    return pArg1;
}
