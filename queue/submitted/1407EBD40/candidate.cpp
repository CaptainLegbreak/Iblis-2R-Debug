// The code of 0x00000001408D4D00 with other addresses and constants; the names are placeholders.
struct Object_1407EBD40;
struct Object_1407EBD40_1;
struct Object_1407EBD40
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_1407EBD40_1
{
    long long _unk0x00[3];
};


// 0x00000001407EBD40
void* sub_00000001407EBD40(void* pArg1)
{
    Object_1407EBD40 tLocal1;
    tLocal1.p00 = (void*)0x220;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_1407EBD40_1*)pArg1 = *(Object_1407EBD40_1*)(&tLocal1);
    return pArg1;
}
