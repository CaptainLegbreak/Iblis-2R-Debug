// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144482180;
struct Object_144482180_1;
struct Object_144482180_2;
struct Object_144482180
{
    char _unk0x00[0x30];
    Object_144482180_2* p30;            // 0x30
};
struct Object_144482180_1
{
    void* _unk0x00[2];
};
struct Object_144482180_2
{
    char _unk0x00[0x30];
    void* p30;                          // 0x30
    void* p38;                          // 0x38
    int n40;                            // 0x40
    int n44;                            // 0x44
};


// 0x0000000144482180
int sub_0000000144482180(Object_144482180* pArg1, void* pArg2, int nArg3, int nArg4)
{
    if (!pArg1 || !pArg1->p30)
    {
        return 8;
    }
    if (pArg2)
    {
        *(Object_144482180_1*)(&pArg1->p30->p30) = *(Object_144482180_1*)pArg2;
        pArg1->p30->n40 = nArg3;
        pArg1->p30->n44 = nArg4;
    }
    else
    {
        pArg1->p30->p30 = 0;
        pArg1->p30->p38 = 0;
        pArg1->p30->n40 = 0;
        pArg1->p30->n44 = 0;
    }
    return 0;
}
