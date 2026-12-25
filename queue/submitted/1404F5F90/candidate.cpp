struct UNIT;
struct D2ClientGlobalsStrc
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                     // 0x9CF
};

int sub_0000000140367E00();   // 0x0000000140367E00
UNIT* UnitGetControl(int nControlIndex);   // 0x000000014039CEC0
unsigned char UnitGetGameVersion(UNIT const* hUnit);   // 0x00000001409F3830
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int DataTablesGetMonsterCount(unsigned char nArg1);   // 0x00000001403A8560
void sub_000000014053D6B0(unsigned char nArg1, unsigned int nArg2, int nArg3);   // 0x000000014053D6B0

#pragma pack(push, 1)
struct Object_1404F5F90
{
    char _unk0x00[0x1];
    unsigned short n01;                     // 0x01
};
#pragma pack(pop)

// 0x00000001404F5F90
void Handle_SCMD_PRELOAD_MONSTER(void* pArg1)
{
    Object_1404F5F90* pLocal1 = (Object_1404F5F90*)pArg1;
    unsigned short nIndex = pLocal1->n01;
    unsigned char nVersion = UnitGetControl(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)UnitGetControl(sub_0000000140367E00())) : GetGlobalInitParams()->n9CF;
    if (nIndex < DataTablesGetMonsterCount(nVersion))
        sub_000000014053D6B0(nVersion, nIndex, 0);
}
