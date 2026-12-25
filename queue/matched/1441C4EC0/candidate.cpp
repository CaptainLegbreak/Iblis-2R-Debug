// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1441C4EC0;
struct Object_1441C4EC0_1;
struct Object_1441C4EC0_2;
struct Object_1441C4EC0
{
    char _unk0x00[0x78];
    void* p78;                          // 0x78
    char _unk0x80[0x150];
    void* p1D0;                         // 0x1D0
    char _unk0x1D8[0xE30];
    int n1008;                          // 0x1008
};
struct Object_1441C4EC0_1
{
    Object_1441C4EC0_2* p00;            // 0x00
    Object_1441C4EC0* p08;              // 0x08
};
struct Object_1441C4EC0_2
{
    int n00;                            // 0x00
};

int sub_00000001441CE8C0(void*);   // 0x00000001441CE8C0

// 0x00000001441C4EC0
int sub_00000001441C4EC0(Object_1441C4EC0_1* pArg1)
{
    pArg1->p08->p1D0 = 0;
    pArg1->p08->n1008 = 0;
    if (!sub_00000001441CE8C0(pArg1->p08->p78))
    {
        pArg1->p00->n00 = 8;
        return 0;
    }
    pArg1->p00->n00 = 2;
    return 1;
}
