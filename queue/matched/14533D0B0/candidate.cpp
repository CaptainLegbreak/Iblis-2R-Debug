// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14533D0B0;
struct Object_14533D0B0_1;
struct Object_14533D0B0
{
    Object_14533D0B0_1* p00;            // 0x00
};
struct Object_14533D0B0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
};


// 0x000000014533D0B0
void sub_000000014533D0B0(unsigned short nArg1, Object_14533D0B0* pArg2)
{
    ((unsigned char*)pArg2->p00)[0] = (unsigned char)(nArg1 >> 8 & 255);
    ((unsigned char*)pArg2->p00)[1] = (unsigned char)(nArg1 & 255);
    pArg2->p00 = (Object_14533D0B0_1*)(&pArg2->p00->n02);
}
