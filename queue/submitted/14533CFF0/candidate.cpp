// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14533CFF0;
struct Object_14533CFF0_1;
struct Object_14533CFF0
{
    Object_14533CFF0_1* p00;            // 0x00
};
struct Object_14533CFF0_1
{
    char _unk0x00[0x4];
    unsigned char n04;                  // 0x04
};


// 0x000000014533CFF0
int sub_000000014533CFF0(Object_14533CFF0* pArg1, unsigned long long nArg2)
{
    if (!pArg1->p00 || &pArg1->p00->n04 > (void*)nArg2)
    {
        pArg1->p00 = 0;
        return 0;
    }
    else
    {
        void* pLocal1 = pArg1->p00;
        pArg1->p00 = (Object_14533CFF0_1*)(&pArg1->p00->n04);
        return ((unsigned char*)pLocal1)[0] << 24 | ((unsigned char*)pLocal1)[1] << 16 | ((unsigned char*)pLocal1)[2] << 8 | ((unsigned char*)pLocal1)[3];
    }
}
