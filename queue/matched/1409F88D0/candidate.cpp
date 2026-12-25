// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F88D0;
struct Object_1409F88D0_1;
struct Object_1409F88D0_2;
struct Object_1409F88D0
{
    int n00;                            // 0x00
    char _unk0x04[0x8];
    unsigned int n0C;                   // 0x0C
    Object_1409F88D0_2* p10;            // 0x10
};
struct Object_1409F88D0_1
{
    char _unk0x00[0xE0];
    unsigned char aE0[1];
};
struct Object_1409F88D0_2
{
    Object_1409F88D0_1* p00;            // 0x00
};


// 0x00000001409F88D0
int sub_00000001409F88D0(void* pArg1)
{
    Object_1409F88D0* pLocal1 = (Object_1409F88D0*)pArg1;
    if (pLocal1->n00 == 2)
    {
        return pLocal1->p10->p00->aE0[pLocal1->n0C];
    }
    else
    {
        return 1;
    }
}
