// The code of 0x000000014037DBE0 with other addresses and constants; the names are placeholders.
struct Object_140350370;
struct Object_140350370_1;
struct Object_140350370
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    char _unk0x11[0x7];
};
struct Object_140350370_1
{
    long long _unk0x00[3];
};


// 0x0000000140350370
void* sub_0000000140350370(void* pArg1)
{
    Object_140350370 tLocal1;
    tLocal1.p00 = (void*)8;
    tLocal1.p08 = (void*)8;
    tLocal1.n10 = 1;
    *(Object_140350370_1*)pArg1 = *(Object_140350370_1*)(&tLocal1);
    return pArg1;
}
