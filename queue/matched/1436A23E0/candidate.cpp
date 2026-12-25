// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

typedef void (*Fn_1436A23E0)(void*);
struct Object_1436A23E0;
struct Object_1436A23E0_1;
struct Object_1436A23E0_2;
struct Object_1436A23E0_2
{
    char _unk0x00[0x230];
};
struct Object_1436A23E0_1
{
    char _unk0x00[0x18];
    Object_1436A23E0* p18;                  // 0x18
    char _unk0x20[0x198];
    Object_1436A23E0_2* p1B8;               // 0x1B8
    char _unk0x1C0[0x1060];
    void* p1220;                            // 0x1220
};
struct Object_1436A23E0
{
    char _unk0x00[0xA8];
    void* pA8;                              // 0xA8
    char _unk0xB0[0x10];
    void* pC0;                              // 0xC0
    char _unk0xC8[0x10];
    void* pD8;                              // 0xD8
    char _unk0xE0[0x64];
    int n144;                               // 0x144
    char _unk0x148[0x14];
    int n15C;                               // 0x15C
    int n160;                               // 0x160
    unsigned short n164;                    // 0x164
    char _unk0x166[0x23C];
    unsigned char an3A2[1];                 // 0x3A2
    char _unk0x3A3[0x1];
    unsigned char n3A4;                     // 0x3A4
    char _unk0x3A5[0x2];
    unsigned char n3A7;                     // 0x3A7
    char _unk0x3A8[0x4];
    unsigned char n3AC;                     // 0x3AC
    unsigned char n3AD;                     // 0x3AD
};

extern Fn_1436A23E0 gpfn_00000001418A86E8;   // 0x0000000149ADA078
void sub_0000000143697AF0(void*, int);   // 0x0000000143697AF0
int sub_00000001436A2340(void*, int, void*, int);   // 0x00000001436A2340
int sub_00000001436A2750(void*, int);   // 0x00000001436A2750

// 0x00000001436A23E0
int sub_00000001436A23E0(Object_1436A23E0_1* pArg1, int nArg2)
{
    Object_1436A23E0* pLocal1 = pArg1->p18;
    if (pLocal1->n144 == 2)
    {
        int nLocal2 = sub_00000001436A2750(pArg1, nArg2);
        if (nLocal2 != 0)
            return nLocal2;
        if (!pLocal1->an3A2[nArg2])
            return nLocal2;
    }
    if (pLocal1->n3A7 && pLocal1->n3A4)
    {
        Object_1436A23E0_2* pLocal3 = pArg1->p1B8;
        Object_1436A23E0_2 tLocal4;
        memset(&tLocal4, 0, 552);
        pArg1->p1B8 = &tLocal4;
        sub_0000000143697AF0(pLocal1, 0);
        void* pLocal5;
        if (pLocal1->n3AC)
            pLocal5 = pLocal1->pD8;
        else if (nArg2 == 1)
            pLocal5 = pLocal1->pC0;
        else
            pLocal5 = pLocal1->pA8;
        int nLocal6;
        if (nArg2 == 1)
            nLocal6 = pLocal1->n164;
        else if (pLocal1->n3AD)
            nLocal6 = pLocal1->n160;
        else
            nLocal6 = pLocal1->n15C;
        int nLocal7 = sub_00000001436A2340(pArg1, nArg2, pLocal5, nLocal6);
        pArg1->p1B8 = pLocal3;
        if (nLocal7 != 0)
            return nLocal7;
        do
        {
            gpfn_00000001418A86E8(pArg1->p1220);
            pArg1->p1220 = nullptr;
        } while (0);
    }
    return 0;
}
