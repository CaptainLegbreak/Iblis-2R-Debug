// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14339F400;
struct Object_14339F400_1;
struct Object_14339F400
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    unsigned char n10;                  // 0x10
    unsigned char n11;                  // 0x11
    unsigned char n12;                  // 0x12
    char _unk0x13;
    int n14;                            // 0x14
};
struct Object_14339F400_1
{
    void* _unk0x00[3];
};


// 0x000000014339F400
void* sub_000000014339F400(void* pArg1, void* before, void* after)
{
    Object_14339F400 tLocal1;
    tLocal1.p00 = before;
    tLocal1.p08 = after;
    tLocal1.n10 = 12;
    tLocal1.n11 = 128;
    tLocal1.n12 = 128;
    tLocal1.n14 = -1;
    *(Object_14339F400_1*)pArg1 = *(Object_14339F400_1*)(&tLocal1);
    return pArg1;
}
