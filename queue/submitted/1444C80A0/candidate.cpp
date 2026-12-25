// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444C80A0;
struct Object_1444C80A0_1;
struct Object_1444C80A0
{
    void* p00;                          // 0x00
    unsigned short n08;                 // 0x08
    char _unk0x0A[0x6];
    unsigned char n10;                  // 0x10
};
struct Object_1444C80A0_1
{
    Object_1444C80A0* p00;              // 0x00
};


// 0x00000001444C80A0
void sub_00000001444C80A0(Object_1444C80A0_1* pArg1, void* pArg2, short nArg3, void* pArg4)
{
    pArg1->p00->p00 = pArg2;
    pArg1->p00->n08 = (unsigned short)nArg3;
    pArg1->p00 = (Object_1444C80A0*)(&pArg1->p00->n10);
    ++((int*)pArg4)[(long long)nArg3];
}
