// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14533CF40;
struct Object_14533CF40_1;
struct Object_14533CF40
{
    Object_14533CF40_1* p00;            // 0x00
};
struct Object_14533CF40_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};


// 0x000000014533CF40
void sub_000000014533CF40(unsigned int nArg1, Object_14533CF40* pArg2)
{
    ((unsigned char*)pArg2->p00)[0] = (unsigned char)(nArg1 >> 24 & 255);
    ((unsigned char*)pArg2->p00)[1] = (unsigned char)(nArg1 >> 16 & 255);
    ((unsigned char*)pArg2->p00)[2] = (unsigned char)(nArg1 >> 8 & 255);
    ((unsigned char*)pArg2->p00)[3] = (unsigned char)(nArg1 & 255);
    pArg2->p00 = (Object_14533CF40_1*)(&pArg2->p00->n04);
}
