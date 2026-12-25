// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432433C0;
struct Object_1432433C0_1;
struct Object_1432433C0
{
    void* p00;                          // 0x00
};
struct Object_1432433C0_1
{
    char _unk0x00[0x3];
    unsigned char n03;                  // 0x03
    unsigned char n04;                  // 0x04
    unsigned char n05;                  // 0x05
    unsigned char n06;                  // 0x06
};


// 0x00000001432433C0
unsigned char sub_00000001432433C0(Object_1432433C0* pArg1, unsigned long long nArg2)
{
    Object_1432433C0_1* pLocal1 = (Object_1432433C0_1*)pArg1->p00;
    unsigned char nLocal2 = 0;
    if (&pLocal1->n03 < (void*)nArg2 && ((unsigned char*)pLocal1)[0] == 116 && ((unsigned char*)pLocal1)[1] == 114 && ((unsigned char*)pLocal1)[2] == 117 && ((unsigned char*)pLocal1)[3] == 101)
    {
        nLocal2 = 1;
        pLocal1 = (Object_1432433C0_1*)(&pLocal1->n05);
    }
    else
    {
        if (&pLocal1->n04 < (void*)nArg2 && ((unsigned char*)pLocal1)[0] == 102 && ((unsigned char*)pLocal1)[1] == 97 && ((unsigned char*)pLocal1)[2] == 108 && ((unsigned char*)pLocal1)[3] == 115 && ((unsigned char*)pLocal1)[4] == 101)
        {
            nLocal2 = 0;
            pLocal1 = (Object_1432433C0_1*)(&pLocal1->n06);
        }
    }
    pArg1->p00 = pLocal1;
    return (unsigned char)nLocal2;
}
