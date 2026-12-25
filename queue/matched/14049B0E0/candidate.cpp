// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_14049B0E0;
struct UNIT;
struct Object_14049B0E0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned int n08;                       // 0x08
    char _unk0x0C[0xC];
    int n18;                                // 0x18
    char _unk0x1C[0x4];
    int n20;                                // 0x20
    char _unk0x24[0x4];
    int n28;                                // 0x28
    char _unk0x2C[0xC];
};
struct UNIT
{
    char _unk0x00[0x38];
    void* p38;                              // 0x38
};

int sub_0000000140367E00();   // 0x0000000140367E00
int UnitGetGameX(UNIT*);   // 0x0000000140391D20
int UnitGetGameY(UNIT*);   // 0x0000000140391DF0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_000000014041DF40(int);   // 0x000000014041DF40
int sub_000000014049C1C0(int, void*, void*, int, int);   // 0x000000014049C1C0
float sub_000000014049CF60(void*, unsigned short, unsigned short, int, int, int);   // 0x000000014049CF60
int sub_000000014049F0B0(unsigned char, int, int);   // 0x000000014049F0B0
void sub_00000001409E9E80(void*, int);   // 0x00000001409E9E80
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10

// 0x000000014049B0E0
void sub_000000014049B0E0(UNIT* hUnit, unsigned int nArg2, unsigned int nArg3, int nArg4)
{
    int nLocal1 = 0;
    if (sub_000000014041DF40(nArg2 - UnitGetGameX(hUnit)) > 1)
        nLocal1 = 1;
    if (sub_000000014041DF40(nArg3 - UnitGetGameY(hUnit)) > 1)
        nLocal1 = 1;
    unsigned char nLocal2 = UnitGetGameVersion((UNIT const*)hUnit);
    if (UnitGetType(hUnit) == 1 && !sub_000000014049F0B0(nLocal2, UnitGetClassEx(hUnit, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp", 281), 2))
        nLocal1 = 0;
    if (nLocal1 != 0)
    {
        Object_14049B0E0 tLocal3;
        tLocal3.n00 = nArg2;
        tLocal3.n08 = nArg3;
        int nLocal4 = 1;
        int nLocal5 = 1;
        switch (UnitGetType(hUnit))
        {
        case 1:
            tLocal3.n18 = 1;
            break;
        case 0:
            if (hUnit != UnitGetControl(sub_0000000140367E00()))
            {
                if (nArg4 != 0)
                {
                    sub_000000014049CF60(hUnit, (unsigned short)nArg2, (unsigned short)nArg3, 2, 0, 0);
                    nLocal4 = 0;
                    break;
                }
                nLocal5 = 23;
            }
        }
        if (nLocal4 != 0)
        {
            tLocal3.n20 = 100;
            tLocal3.n28 = 15;
            sub_000000014049C1C0(nLocal5, hUnit, &tLocal3, 0, 0);
        }
        return;
    }
#line 329 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\UnitMode.cpp"
    D2_ASSERT(hUnit);
    UNIT* pLocal6 = hUnit;
    sub_00000001409E9E80(pLocal6->p38, 0);
}
