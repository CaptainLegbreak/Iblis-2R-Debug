// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1437C2130;
struct Object_1437C2130_1;
struct Object_1437C2130_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    unsigned char n04;                      // 0x04
    char _unk0x05[0xB];
    unsigned char n10;                      // 0x10
};
struct Object_1437C2130
{
    unsigned char n00;                      // 0x00
    unsigned char n01;                      // 0x01
    unsigned char n02;                      // 0x02
    char _unk0x03[0x1];
    unsigned int n04;                       // 0x04
    char _unk0x08[0x8];
};

void* bcFromSeconds(void*);   // 0x000000014057FE30
void sub_00000001437C2C00(void*, int, unsigned char);   // 0x00000001437C2C00
void sub_00000001437C2C70(void*, void*, unsigned char);   // 0x00000001437C2C70
void sub_00000001437C2CE0(void*, unsigned char, unsigned char);   // 0x00000001437C2CE0
void sub_00000001437C2D50(void*);   // 0x00000001437C2D50
void sub_00000001437C2D90(void*);   // 0x00000001437C2D90
void sub_00000001437C2DD0(void*);   // 0x00000001437C2DD0
extern "C" __declspec(dllimport) int GetSystemPowerStatus(void*);

// 0x00000001437C2130
void sub_00000001437C2130(Object_1437C2130_1* pArg1)
{
    Object_1437C2130 tLocal1;
    if (!GetSystemPowerStatus(&tLocal1))
    {
        sub_00000001437C2DD0(&pArg1->n00);
        sub_00000001437C2DD0(&pArg1->n02);
        sub_00000001437C2D50(&pArg1->n04);
        sub_00000001437C2D90(&pArg1->n10);
        return;
    }
    Object_1437C2130_1* pLocal2 = pArg1;
    sub_00000001437C2CE0(pLocal2, tLocal1.n00 ? true : false, tLocal1.n00 != 255 ? true : false);
    void* pLocal3 = &pArg1->n02;
    sub_00000001437C2CE0(pLocal3, tLocal1.n01 != 128 ? true : false, tLocal1.n01 != 255 ? true : false);
    void* pLocal4 = &pArg1->n04;
    sub_00000001437C2C00(pLocal4, tLocal1.n02, tLocal1.n02 != 255 ? true : false);
    void* pLocal5 = &pArg1->n10;
    unsigned char nLocal6;
    if (tLocal1.n04 != -1)
        nLocal6 = 1;
    else
        nLocal6 = 0;
    void* pLocal7 = bcFromSeconds((void*)(unsigned long long)tLocal1.n04);
    sub_00000001437C2C70(pLocal5, pLocal7, nLocal6);
}
