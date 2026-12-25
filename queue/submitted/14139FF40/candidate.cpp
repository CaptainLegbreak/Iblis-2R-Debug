// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct UNIT;
struct Object_14139FF40;
struct Object_14139FF40
{
    int n00;                            // 0x00
};

bool sub_0000000140A41F50(UNIT*);   // 0x0000000140A41F50
unsigned char sub_00000001411558A0(void*);   // 0x00000001411558A0

// 0x000000014139FF40
int sub_000000014139FF40(Object_14139FF40* pArg1, void* pArg2)
{
    int nLocal1 = pArg1->n00;
    if (sub_00000001411558A0(pArg2))
    {
        nLocal1 = sub_0000000140A41F50((UNIT*)pArg2) == 7 ? 2 : 1;
    }
    return nLocal1;
}
