// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_140EDF970;
struct Object_140EDF970
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    int n10;                            // 0x10
};

int sub_0000000140E8FF90(UNIT*, UNIT*);   // 0x0000000140E8FF90

// 0x0000000140EDF970
void sub_0000000140EDF970(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_140EDF970* pLocal1 = (Object_140EDF970*)pArg4;
    if (pLocal1->p00 == pArg3)
    {
        return;
    }
    int nLocal2 = sub_0000000140E8FF90((UNIT*)pLocal1->p00, (UNIT*)pArg3);
    if (nLocal2 <= 1)
    {
        ++pLocal1->n10;
        pLocal1->p08 = pArg3;
    }
}
