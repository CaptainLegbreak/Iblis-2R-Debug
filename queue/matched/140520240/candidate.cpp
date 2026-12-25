// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140520240;
struct Object_140520240_1;
struct UNIT;
struct Object_140520240_1
{
    char _unk0x00[0x1C];
    int n1C;                                // 0x1C
    char _unk0x20[0xC];
    unsigned char n2C;                      // 0x2C
    char _unk0x2D[0x7];
    unsigned char n34;                      // 0x34
    char _unk0x35[0x7];
    unsigned char n3C;                      // 0x3C
    char _unk0x3D[0x3];
    unsigned char n40;                      // 0x40
};
struct Object_140520240
{
    char _unk0x00[0x1950];
    unsigned char n1950;                    // 0x1950
};

UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_000000014049F5A0(UNIT*);   // 0x000000014049F5A0
bool sub_00000001404D1630(int);   // 0x00000001404D1630
void sub_00000001405204E0(void*, void*, void*, unsigned char);   // 0x00000001405204E0
void* sub_00000001405319C0(void*, void*);   // 0x00000001405319C0
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0

// 0x0000000140520240
bool sub_0000000140520240(Object_140520240* pArg1, int nArg2)
{
    UNIT* pLocal1 = UnitGetControl(nArg2);
    void* pLocal2 = &pArg1->n1950;
    Object_140520240_1* pLocal3 = (Object_140520240_1*)sub_00000001405319C0(pLocal2, (void*)(unsigned long long)(unsigned int)nArg2);
    bool bLocal4 = pLocal3->n1C != -1;
    unsigned char nLocal5 = sub_000000014049F5A0(pLocal1) ? true : false;
    unsigned char nLocal6 = 0;
    switch (UnitGetMode((UNIT const*)pLocal1))
    {
    case 7:
    case 8:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
    case 18:
        nLocal6 = 1;
    }
    bool bLocal7 = !bLocal4 && !nLocal5 && !nLocal6;
    bool bLocal8 = bLocal7;
    bool bLocal9 = bLocal7;
    if (bLocal4)
    {
        bool bLocal10 = sub_00000001404D1630(pLocal3->n1C);
        bLocal8 = bLocal10 ? bLocal7 : true;
        bLocal9 = bLocal10 ? true : bLocal7;
    }
    if (bLocal8)
        sub_00000001405204E0(pArg1, &pLocal3->n2C, &pLocal3->n3C, 1);
    if (bLocal9)
        sub_00000001405204E0(pArg1, &pLocal3->n34, &pLocal3->n40, 0);
    return bLocal7;
}
