// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409E9110;
struct Object_1409E9110_1;
struct Object_1409E9110_1
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
};
struct Object_1409E9110
{
    char _unk0x00[0x34];
    int n34;                            // 0x34
    char _unk0x38[0x90];
    Object_1409E9110_1 aC8[1];
};


// 0x00000001409E9110
int sub_00000001409E9110(void* pArg1)
{
    Object_1409E9110* pLocal1 = (Object_1409E9110*)pArg1;
    if (pLocal1->n34)
    {
        return pLocal1->aC8[pLocal1->n34 - 1].n02;
    }
    else
    {
        return 0;
    }
}
