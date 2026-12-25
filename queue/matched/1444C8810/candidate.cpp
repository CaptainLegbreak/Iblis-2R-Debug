// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1444C8810;
struct Object_1444C8810
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};


// 0x00000001444C8810
void sub_00000001444C8810(int nArg1, int nArg2, int nArg3, int nArg4, void*, void*, void* pArg7)
{
    Object_1444C8810* pLocal1 = (Object_1444C8810*)pArg7;
    ((int*)pLocal1->p08)[0] &= !((unsigned short*)pLocal1->p00)[nArg2];
}
