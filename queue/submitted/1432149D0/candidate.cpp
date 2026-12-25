// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432149D0;
struct Object_1432149D0_1;
struct Object_1432149D0
{
    char _unk0x00[0x34];
    unsigned short n34;                 // 0x34
    char _unk0x36[0x2];
    int n38;                            // 0x38
    int n3C;                            // 0x3C
    int n40;                            // 0x40
    int n44;                            // 0x44
    char _unk0x48[0xD8];
    void* p120;                         // 0x120
    void* p128;                         // 0x128
};
struct Object_1432149D0_1
{
    char _unk0x00[0x2];
    unsigned char n02;                  // 0x02
    char _unk0x03[0x7];
    unsigned char n0A;                  // 0x0A
};


// 0x00000001432149D0
int sub_00000001432149D0(Object_1432149D0* pArg1)
{
    Object_1432149D0_1* pLocal1 = (Object_1432149D0_1*)pArg1->p120;
    void* pLocal2 = pArg1->p128;
    if (&pLocal1->n0A > pLocal2)
    {
        return 20;
    }
    pLocal1 = (Object_1432149D0_1*)(&pLocal1->n02);
    pArg1->n34 = (unsigned short)(((unsigned char*)((char*)pLocal1 - 2))[0] << 8 | ((unsigned char*)((char*)pLocal1 - 2))[1]);
    pLocal1 = (Object_1432149D0_1*)(&pLocal1->n02);
    pArg1->n38 = (short)(unsigned short)(((unsigned char*)((char*)pLocal1 - 2))[0] << 8 | ((unsigned char*)((char*)pLocal1 - 2))[1]);
    pLocal1 = (Object_1432149D0_1*)(&pLocal1->n02);
    pArg1->n3C = (short)(unsigned short)(((unsigned char*)((char*)pLocal1 - 2))[0] << 8 | ((unsigned char*)((char*)pLocal1 - 2))[1]);
    pLocal1 = (Object_1432149D0_1*)(&pLocal1->n02);
    pArg1->n40 = (short)(unsigned short)(((unsigned char*)((char*)pLocal1 - 2))[0] << 8 | ((unsigned char*)((char*)pLocal1 - 2))[1]);
    pLocal1 = (Object_1432149D0_1*)(&pLocal1->n02);
    pArg1->n44 = (short)(unsigned short)(((unsigned char*)((char*)pLocal1 - 2))[0] << 8 | ((unsigned char*)((char*)pLocal1 - 2))[1]);
    do
    {
    } while (false);
    do
    {
    } while (false);
    do
    {
    } while (false);
    pArg1->p120 = pLocal1;
    return 0;
}
