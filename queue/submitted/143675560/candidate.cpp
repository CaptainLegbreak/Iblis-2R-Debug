// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_143675560)(void*, void*);
struct Object_143675560;
struct Object_143675560_1;
struct Object_143675560_2;
struct Object_143675560_2
{
    char _unk0x00[0x28];
    Fn_143675560 p28;                       // 0x28
    void* p30;                              // 0x30
};
struct Object_143675560_1
{
    char _unk0x00[0x18];
    Object_143675560* p18;                  // 0x18
};
struct Object_143675560
{
    char _unk0x00[0x144];
    int n144;                               // 0x144
    char _unk0x148[0x258];
    unsigned char an3A0[1];                 // 0x3A0
    char _unk0x3A1[0x1];
    unsigned char an3A2[1];                 // 0x3A2
    char _unk0x3A3[0x1];
    unsigned char n3A4;                     // 0x3A4
    char _unk0x3A5[0x2];
    unsigned char n3A7;                     // 0x3A7
    char _unk0x3A8[0xB];
    unsigned char n3B3;                     // 0x3B3
    char _unk0x3B4[0x34];
    Object_143675560_2* p3E8;               // 0x3E8
};

int sub_00000001436A23E0(void*, int);   // 0x00000001436A23E0
bool sub_00000001436A2680(void*);   // 0x00000001436A2680

// 0x0000000143675560
int sub_0000000143675560(Object_143675560_1* pArg1, unsigned char* pArg2)
{
    int nLocal1 = 0;
    Object_143675560* pLocal2 = pArg1->p18;
    do
    {
    } while (0);
    do
    {
    } while (0);
    *pArg2 = 0;
    if (pLocal2->an3A0[0] && pLocal2->n3B3)
    {
        if (!pLocal2->p3E8->p30)
            *pArg2 = 1;
        return 0;
    }
    if (!pLocal2->n3B3)
    {
        nLocal1 = sub_00000001436A23E0(pArg1, 0);
        if (nLocal1 != 0)
            return nLocal1;
        if (pLocal2->n144 == 2 && !pLocal2->an3A2[0])
            return 0;
        if (pLocal2->n3A7 && pLocal2->n3A4 && sub_00000001436A2680(pLocal2))
            return 0;
        if (pLocal2->p3E8->p28)
            nLocal1 = pLocal2->p3E8->p28(pArg1, pArg2);
        else
            *pArg2 = 1;
        if (nLocal1 == 0)
            pLocal2->n3B3 = 1;
    }
    return nLocal1;
}
