// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434B7480;
struct Object_1434B7480_1;
struct Object_1434B9340;
struct Object_1434B7480_1
{
    char _unk0x00[0x20];
    void* p20;                              // 0x20
};
struct Object_1434B7480
{
    int n00;                                // 0x00
    unsigned char n04;                      // 0x04
};
struct Object_1434B9340
{
    char _unk0x00[0x8];
    Object_1434B7480_1* p08;                // 0x08
    int n10;                                // 0x10
    int n14;                                // 0x14
    char c18;                               // 0x18
    char _unk0x19[0x7];
    int n20;                                // 0x20
};

int sub_00000001433D8340(void*, unsigned int);   // 0x00000001433D8340
int sub_00000001433DA780(void*, void*);   // 0x00000001433DA780
void sub_00000001434B9340(Object_1434B9340*, int);   // 0x00000001434B9340
int sub_00000001434B99F0(void*);   // 0x00000001434B99F0

// 0x00000001434B7480
void sub_00000001434B7480(Object_1434B9340* pArg1, Object_1434B7480* pArg2)
{
    pArg1->n10 = pArg1->n14;
    pArg2->n00 = sub_00000001434B99F0(pArg1);
    pArg2->n04 = 0;
    if (pArg2->n00 == 39)
    {
        void* pLocal1;
        if ((pLocal1 = pArg1->p08->p20, sub_00000001433D8340(pLocal1, pArg1->n14)) == 39)
        {
            pArg2->n00 = sub_00000001434B99F0(pArg1);
            pArg2->n04 = 1;
        }
        else
        {
            pArg1->c18 = !pArg1->c18 ? true : false;
            if (pArg1->c18 == 1)
                pArg2->n00 = 40;
            else
                pArg2->n00 = 41;
            pArg2->n04 = 0;
            return;
        }
    }
    if (pArg1->c18)
    {
        pArg2->n04 = 1;
        return;
    }
    if (pArg2->n00 == 35)
    {
        for (;;)
        {
            pArg2->n00 = sub_00000001434B99F0(pArg1);
            if (pArg2->n00 == -1 || pArg2->n00 == 13 || pArg2->n00 == 10 || pArg2->n00 == 133 || pArg2->n00 == 0x2028)
                break;
        }
    }
    if (pArg2->n00 == -1)
        return;
    if (pArg2->n00 == 92)
    {
        pArg2->n04 = 1;
        int nLocal2 = pArg1->n14;
        void* pLocal3 = pArg1->p08->p20;
        pArg2->n00 = sub_00000001433DA780(pLocal3, &pArg1->n14);
        if (pArg1->n14 == nLocal2)
            sub_00000001434B9340(pArg1, 0x10201);
        pArg1->n20 = pArg1->n14 - nLocal2 + pArg1->n20;
    }
}
