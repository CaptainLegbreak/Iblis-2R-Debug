// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444C8010;
struct Object_1444C8010_1;
struct Object_1444C8010
{
    void* p00;                          // 0x00
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    char _unk0x0C[0x4];
    unsigned char n10;                  // 0x10
};
struct Object_1444C8010_1
{
    Object_1444C8010* p00;              // 0x00
};


// 0x00000001444C8010
void sub_00000001444C8010(Object_1444C8010_1* pArg1, void* pArg2, short nArg3, unsigned short nArg4, void* pArg5)
{
    pArg1->p00->p00 = pArg2;
    pArg1->p00->n08 = (unsigned short)nArg3;
    pArg1->p00->n0A = nArg4;
    pArg1->p00 = (Object_1444C8010*)(&pArg1->p00->n10);
    ++((int*)pArg5)[(long long)nArg3];
}
