// The code of 0x000000014037DBE0 with other addresses and constants; the names are placeholders.
struct Object_1403502F0;
struct Object_1403502F0_1;
struct Object_1403502F0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_1403502F0_1
{
    long long _unk0x00[3];
};


// 0x00000001403502F0
void* sub_00000001403502F0(void* pArg1)
{
    Object_1403502F0 tLocal1;
    tLocal1.p00 = (void*)40;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_1403502F0_1*)pArg1 = *(Object_1403502F0_1*)(&tLocal1);
    return pArg1;
}
