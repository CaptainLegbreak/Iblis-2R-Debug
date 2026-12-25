// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143201AC0;
struct Object_143201AC0_1;
struct Object_143201AC0
{
    char _unk0x00[0x38];
    void* p38;                          // 0x38
    unsigned long long n40;             // 0x40
};
struct Object_143201AC0_1
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
};


// 0x0000000143201AC0
unsigned long FT_Stream_GetULong(Object_143201AC0* pArg1)
{
    do
    {
    } while (false);
    unsigned int nLocal1 = 0;
    Object_143201AC0_1* pLocal2 = (Object_143201AC0_1*)pArg1->p38;
    if (&pLocal2->n03 < (void*)pArg1->n40)
    {
        pLocal2 = (Object_143201AC0_1*)(&pLocal2->n04);
        nLocal1 = ((unsigned char*)((char*)pLocal2 - 4))[0] << 24 | ((unsigned char*)((char*)pLocal2 - 4))[1] << 16 | ((unsigned char*)((char*)pLocal2 - 4))[2] << 8 | ((unsigned char*)((char*)pLocal2 - 4))[3];
    }
    pArg1->p38 = pLocal2;
    return nLocal1;
}
