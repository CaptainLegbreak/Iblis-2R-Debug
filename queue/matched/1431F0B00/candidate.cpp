// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1431F0B00;
struct Object_1431F0B00_1;
struct Object_1431F0B00
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};
struct Object_1431F0B00_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
};


// 0x00000001431F0B00
void* sub_00000001431F0B00(Object_1431F0B00* pArg1, Object_1431F0B00_1* pArg2)
{
    pArg1->f00 = pArg2->f00;
    pArg1->f04 = pArg2->f04;
    pArg1->f08 = pArg2->f08;
    return pArg1;
}
