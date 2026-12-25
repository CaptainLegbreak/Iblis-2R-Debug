// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct D2DynamicPathStrc;
struct Object_14057F5D0;
struct UNIT;
struct Object_14057F5D0
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
    char _unk0x18[0x8];
    int n20;                                // 0x20
    char _unk0x24[0x1C];
    int n40;                                // 0x40
    char _unk0x44[0x24];
    int n68;                                // 0x68
    char _unk0x6C[0x34];
};

void sub_000000014039ECF0(void*);   // 0x000000014039ECF0
void* sub_000000014057F5D0(Object_14057F5D0*);   // 0x000000014057F5D0
void* sub_000000014061AB90(void*, int);   // 0x000000014061AB90
bool sub_00000001409E8A50(void*);   // 0x00000001409E8A50
void sub_00000001409E8B00(void*, unsigned char);   // 0x00000001409E8B00
D2DynamicPathStrc* sub_00000001409F41F0(UNIT*);   // 0x00000001409F41F0
void sub_00000001409F5610(void*, int);   // 0x00000001409F5610

// 0x000000014061CF30
void* sub_000000014061CF30(UNIT* pArg1, int nArg2)
{
    Object_14057F5D0 tLocal1;
    sub_000000014057F5D0(&tLocal1);
    UNIT* pLocal2 = nullptr;
    D2DynamicPathStrc* pLocal3 = sub_00000001409F41F0(pArg1);
    if (pLocal3)
    {
        bool bLocal4 = sub_00000001409E8A50(pLocal3);
        memset(&tLocal1, 0, 152);
        tLocal1.p08 = pArg1;
        tLocal1.p10 = pArg1;
        tLocal1.n20 = 84;
        tLocal1.n40 = 1;
        tLocal1.n68 = -1;
        pLocal2 = (UNIT*)sub_000000014061AB90(&tLocal1, 0);
        if (pLocal2)
        {
            sub_00000001409F5610(pLocal2, nArg2);
            pLocal3 = sub_00000001409F41F0(pLocal2);
            if (pLocal3)
                sub_00000001409E8B00(pLocal3, bLocal4);
            sub_000000014039ECF0(pLocal2);
        }
    }
    return pLocal2;
}
