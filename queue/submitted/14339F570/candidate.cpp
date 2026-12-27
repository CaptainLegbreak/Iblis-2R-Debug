// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14339F570;
struct Object_14339F570_1;
struct Object_14339F570
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    unsigned char n12;                  // 0x12
    char _unk0x13;
    int n14;                            // 0x14
};
struct Object_14339F570_1
{
    void* _unk0x00[3];
};


// 0x000000014339F570
void* sub_000000014339F570(void* pArg1, void* texture)
{
    Object_14339F570 tLocal1;
    tLocal1.p00 = texture;
    tLocal1.p08 = 0;
    tLocal1.n10 = 7;
    tLocal1.n11 = 128;
    tLocal1.n12 = 128;
    tLocal1.n14 = -1;
    *(Object_14339F570_1*)pArg1 = *(Object_14339F570_1*)(&tLocal1);
    return pArg1;
}
