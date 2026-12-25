// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409DEEB0;
struct UNIT;
struct Object_1409DEFB0;
struct Object_1409DEFB0
{
    void* p00;                          // 0x00
};

bool sub_00000001409DEEB0(UNIT*, Object_1409DEEB0*);   // 0x00000001409DEEB0

// 0x00000001409DEFB0
bool sub_00000001409DEFB0(void* pArg1, void* pArg2)
{
    if (!pArg2)
    {
        return false;
    }
    Object_1409DEFB0* pLocal1 = (Object_1409DEFB0*)pArg2;
    void* pLocal2 = pLocal1->p00;
    return sub_00000001409DEEB0((UNIT*)pArg1, (Object_1409DEEB0*)pLocal2);
}
