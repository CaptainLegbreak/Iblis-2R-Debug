// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415922A0;
struct Object_1415922A0
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    int n08;                                // 0x08
};

extern void* g_000000014AAE1FC8;   // 0x000000014AAE1FC8
bool sub_0000000140336790();   // 0x0000000140336790
void sub_0000000140535F70(unsigned char);   // 0x0000000140535F70
bool sub_0000000140535FB0();   // 0x0000000140535FB0
void sub_0000000140536090(int, int);   // 0x0000000140536090
int sub_0000000140536C90();   // 0x0000000140536C90
int sub_0000000140536CA0();   // 0x0000000140536CA0
bool sub_0000000141592130();   // 0x0000000141592130
void* sub_00000001415984B0(void*);   // 0x00000001415984B0
bool sub_0000000141598540(void*);   // 0x0000000141598540
void sub_00000001415CD220(void*, unsigned char);   // 0x00000001415CD220

// 0x00000001415922A0
unsigned char sub_00000001415922A0(Object_1415922A0* pArg1)
{
    if (sub_0000000141592130())
        return 1;
    bool bLocal1 = sub_0000000140536C90() != pArg1->n04 || sub_0000000140536CA0() != pArg1->n08;
    sub_0000000140535F70(sub_0000000140336790() && !sub_0000000140535FB0() && !bLocal1 ? false : true);
    if (bLocal1)
    {
        sub_0000000140536090(pArg1->n04, pArg1->n08);
        if (g_000000014AAE1FC8)
        {
            void* pLocal2 = sub_00000001415984B0(g_000000014AAE1FC8);
            sub_00000001415CD220(pLocal2, 1);
        }
    }
    return g_000000014AAE1FC8 ? sub_0000000141598540(g_000000014AAE1FC8) : false;
}
