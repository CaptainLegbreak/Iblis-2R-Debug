// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1439D3DC0;
struct Object_1439D3DC0_1;
struct Object_1439D3DC0
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};
struct Object_1439D3DC0_1
{
    float f00;                          // 0x00
    float f04;                          // 0x04
    float f08;                          // 0x08
    float f0C;                          // 0x0C
};


// 0x00000001439D3DC0
void* sub_00000001439D3DC0(Object_1439D3DC0* pArg1, Object_1439D3DC0_1* pArg2)
{
    pArg1->f00 += pArg2->f00;
    pArg1->f04 += pArg2->f04;
    pArg1->f08 += pArg2->f08;
    pArg1->f0C += pArg2->f0C;
    return pArg1;
}
