// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientGlobalsStrc;
struct Object_1404BA650;
struct Object_1404BA650_1;
struct UNIT;
struct Object_1404BA650_1
{
    char _unk0x00[0x19];
    unsigned char n19;                      // 0x19
};
struct Object_1404BA650
{
    char _unk0x00[0x2];
    short an02[1];                          // 0x02
};
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

extern char g_0000000149D5F7E8[];   // 0x0000000149D5F7E8
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int DataTablesGetMonsterCount(unsigned char);   // 0x00000001403A8560
void* sub_00000001404C8B30(void*, void*);   // 0x00000001404C8B30
void* sub_00000001404CE1C0(void*);   // 0x00000001404CE1C0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830

// 0x00000001404BA650
void sub_00000001404BA650(Object_1404BA650* pArg1)
{
    unsigned char nLocal1 = UnitGetControl(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())) : GetGlobalInitParams()->n9CF;
    for (int nLocal2 = 0; nLocal2 < 12; ++nLocal2)
    {
        if (pArg1->an02[nLocal2] < DataTablesGetMonsterCount(nLocal1))
        {
            for (long long nLocal3 = 0; (unsigned long long)nLocal3 < (unsigned long long)sub_00000001404CE1C0(g_0000000149D5F7E8); ++nLocal3)
            {
                if (*(short*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal3) == pArg1->an02[nLocal2])
                    ((Object_1404BA650_1*)sub_00000001404C8B30(g_0000000149D5F7E8, (void*)nLocal3))->n19 = 1;
            }
        }
    }
}
