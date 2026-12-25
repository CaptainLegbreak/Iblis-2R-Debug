// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1435F2140;
struct Object_1435F2140_1;
struct Object_14361AE20;
struct Object_1435F20E0;
struct Object_1435F20E0
{
    void* p00;                          // 0x00
    int n08;                            // 0x08
    char _unk0x0C[0x4];
};

int sub_00000001435F2140(Object_1435F2140*, Object_14361AE20*, Object_1435F2140_1*);   // 0x00000001435F2140

// 0x00000001435F20E0
int sub_00000001435F20E0(void* pArg1, void* pArg2)
{
    Object_1435F20E0 tLocal1;
    tLocal1.p00 = 0;
    tLocal1.n08 = -1;
    return sub_00000001435F2140((Object_1435F2140*)pArg1, (Object_14361AE20*)pArg2, (Object_1435F2140_1*)(&tLocal1));
}
