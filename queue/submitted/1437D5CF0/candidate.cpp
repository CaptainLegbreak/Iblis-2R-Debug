// Written from the Debug code by contrib/translate.py; names without a source are placeholders.


void sub_000000014041A880(void*);   // 0x000000014041A880
void sub_000000014093D850(void*);   // 0x000000014093D850
void sub_0000000140DFE360(void*);   // 0x0000000140DFE360
void* sub_00000001437D56A0(void*);   // 0x00000001437D56A0
void* sub_00000001437D5A80(void*);   // 0x00000001437D5A80
bool sub_00000001437D5B20();   // 0x00000001437D5B20

// 0x00000001437D5CF0
void* sub_00000001437D5CF0(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (false)
    {
        sub_000000014093D850(&pArg2);
    }
    if (false)
    {
        sub_0000000140DFE360(&nArg3);
    }
    if (false)
    {
        sub_000000014041A880(&nArg4);
    }
    if (sub_00000001437D5B20())
    {
        return sub_00000001437D56A0(pArg1);
    }
    void* pLocal1 = sub_00000001437D5A80(pArg1);
    return pLocal1;
}
