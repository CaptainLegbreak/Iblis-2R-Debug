// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1432783B0;
struct Object_1432783B0_1;
struct Object_1432783B0_2;
struct Object_1432783B0
{
    char _unk0x00[0x60];
    int n60;                            // 0x60
    char _unk0x64[0x34];
    unsigned char n98;                  // 0x98
};
struct Object_1432783B0_1
{
    char _unk0x00[0x20];
    int n20;                            // 0x20
};
struct Object_1432783B0_2
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};

void sub_0000000143203D40(void*, int, int);   // 0x0000000143203D40
void sub_0000000143203F20(void*, void*);   // 0x0000000143203F20

// 0x00000001432783B0
int sub_00000001432783B0(Object_1432783B0_1* pArg1, Object_1432783B0* pArg2, void* pArg3, Object_1432783B0_2* pArg4)
{
    int nLocal1 = 0;
    if (pArg2->n60 != pArg1->n20)
    {
        nLocal1 = 6;
    }
    else
    {
        if (pArg3)
        {
            sub_0000000143203F20(&pArg2->n98, pArg3);
        }
        if (pArg4)
        {
            sub_0000000143203D40(&pArg2->n98, pArg4->n00, pArg4->n04);
        }
    }
    return nLocal1;
}
