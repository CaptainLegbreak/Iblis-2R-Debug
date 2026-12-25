// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1452EE2F0;
struct Object_1452F2090;
struct Object_1452F2090
{
    void* p00;                          // 0x00
};

int sub_00000001452EE2F0(Object_1452EE2F0*, void*, int, int);   // 0x00000001452EE2F0

// 0x00000001452F2090
int sub_00000001452F2090(Object_1452F2090* pArg1, void* pArg2, int nArg3, int nArg4)
{
    void* pLocal1 = pArg1->p00;
    return sub_00000001452EE2F0((Object_1452EE2F0*)pLocal1, pArg2, nArg3, nArg4);
}
