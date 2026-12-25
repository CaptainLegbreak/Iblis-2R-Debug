// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2GfxLightStrc;
struct Object_1411401A0;
struct UNIT;
struct Object_1411401A0
{
    char _unk0x00[0xC];
    float f0C;                              // 0x0C
    char _unk0x10[0xC];
    float f1C;                              // 0x1C
    char _unk0x20[0x1D];
    bool b3D;                               // 0x3D
    char _unk0x3E[0x2];
    int n40;                                // 0x40
};
struct UNIT
{
    int dwUnitType;                         // 0x00
    char _unk0x04[0xD4];
    void* pD8;                              // 0xD8
};

D2GfxLightStrc* UNITS_GetLight(UNIT const*);   // 0x00000001409F5380
void* sub_0000000141235490(void*, int);   // 0x0000000141235490
void* sub_00000001412356D0(void*, int);   // 0x00000001412356D0
void* sub_0000000141235720(void*, int);   // 0x0000000141235720
int sub_00000001413DF4F0(void*);   // 0x00000001413DF4F0
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
bool sub_0000000142B81CE0(void*, int);   // 0x0000000142B81CE0

// 0x00000001411401A0
void sub_00000001411401A0(void* pArg1, UNIT* pArg2, void* pArg3)
{
    D2GfxLightStrc* pLocal1 = UNITS_GetLight((UNIT const*)pArg2);
    if (pLocal1 && (pArg2->dwUnitType == 1 || pArg2->dwUnitType == 0))
    {
        int nLocal2 = sub_00000001413DF4F0(pArg3);
        Object_1411401A0* pLocal3 = (Object_1411401A0*)sub_00000001412356D0(pArg3, nLocal2);
        sub_0000000141235490(pArg3, nLocal2);
        void** pLocal4 = (void**)sub_0000000141235720(pArg3, nLocal2);
        pLocal3->n40 = nLocal2;
        pLocal3->f0C = 0.0f;
        pLocal3->f1C = 0.0f;
        unsigned char* pLocal5 = sub_0000000142B78350();
        pLocal3->b3D = sub_0000000142B81CE0(pLocal5, 1);
        *pLocal4 = pArg2->pD8;
    }
}
