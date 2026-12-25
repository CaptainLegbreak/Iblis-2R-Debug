// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_143417F50;
struct Object_1434180D0;
struct Object_143418880;
struct Object_143418880_1;
struct Object_143418880
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
    void* p20;                          // 0x20
    int n28;                            // 0x28
    char _unk0x2C[0x4];
    void* p30;                          // 0x30
    Object_143418880_1* p38;            // 0x38
};
struct Object_143418880_1
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

int sub_0000000143417F50(Object_143417F50*);   // 0x0000000143417F50
int sub_00000001434180D0(Object_1434180D0*);   // 0x00000001434180D0

// 0x0000000143418880
void* sub_0000000143418880(Object_143418880* pArg1)
{
    int nLocal2 = pArg1->n28 - 1;
    void* pLocal1;
    if (nLocal2 >= 0)
    {
        unsigned short nLocal3 = ((unsigned short*)pArg1->p30)[nLocal2];
        if (((nLocal3 & 0xFFFFFC00) == 0xDC00) == false)
        {
            if (nLocal2 <= pArg1->n1C)
            {
                pLocal1 = (char*)pArg1->p20 + nLocal2;
            }
            else
            {
                pArg1->n28 = nLocal2;
                pLocal1 = ((void* (*)(void*))pArg1->p38->p40)(pArg1);
                ++pArg1->n28;
            }
            return pLocal1;
        }
    }
    if (!pArg1->n28 && !pArg1->p20)
    {
        return 0;
    }
    sub_00000001434180D0((Object_1434180D0*)pArg1);
    void* pLocal4;
    if (pArg1->n28 <= pArg1->n1C)
    {
        pLocal4 = (char*)pArg1->p20 + pArg1->n28;
    }
    else
    {
        pLocal4 = ((void* (*)(void*))pArg1->p38->p40)(pArg1);
    }
    pLocal1 = pLocal4;
    sub_0000000143417F50((Object_143417F50*)pArg1);
    return pLocal1;
}
