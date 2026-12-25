// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409F8C20;
struct Object_1409F8C20_1;
struct Object_1409F8C20_2;
struct Object_1409F8C20
{
    int n00;                            // 0x00
    char _unk0x04[0xC];
    Object_1409F8C20_2* p10;            // 0x10
};
struct Object_1409F8C20_1
{
    char _unk0x00[0x127];
    unsigned char n127;                 // 0x127
};
struct Object_1409F8C20_2
{
    Object_1409F8C20_1* p00;            // 0x00
};


// 0x00000001409F8C20
int sub_00000001409F8C20(void* pArg1)
{
    Object_1409F8C20* pLocal1 = (Object_1409F8C20*)pArg1;
    if (pLocal1->n00 == 2 && pLocal1->p10->p00->n127 & 1)
    {
        return 1;
    }
    return 0;
}
