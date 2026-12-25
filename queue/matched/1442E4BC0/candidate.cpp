// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1442E4BC0;
struct Object_1442E4BC0
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
};


// 0x00000001442E4BC0
void sub_00000001442E4BC0(Object_1442E4BC0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p08;
    void* pLocal2 = pArg1->p00;
    int nLocal3 = 0;
    for (; nLocal3 < 16; ++nLocal3)
    {
        ((unsigned short*)pLocal1)[nLocal3] = (unsigned short)((short)((unsigned short*)pLocal2)[nLocal3] * (short)((unsigned short*)pArg2)[nLocal3]);
    }
}
