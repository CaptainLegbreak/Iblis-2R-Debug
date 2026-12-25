struct Object_1404C0A90
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    unsigned short a08[8];              // 0x08
    long long a18[1];                   // 0x18
};

struct D2NpcMenuRowStrc
{
    short nNpcId;                       // 0x00
    char _unk0x02[0x46];
};

struct D2NpcMenuTable
{
    D2NpcMenuRowStrc* pRows;            // 0x00
    unsigned long long nCount;          // 0x08
    const D2NpcMenuRowStrc& operator[](unsigned long long n) const;   // 0x00000001404C8A50
};

extern D2NpcMenuTable g_0000000149D5F768;   // 0x0000000149D5F768
bool sub_00000001404BB3F0(unsigned char);   // 0x00000001404BB3F0

// 0x00000001404C0A90
void NPCMENU_SetIdentifyEntry(int nArg1)
{
    ((Object_1404C0A90*)&g_0000000149D5F768[(unsigned long long)(long long)nArg1])->a08[1] = 0xFB4;
    ((Object_1404C0A90*)&g_0000000149D5F768[(unsigned long long)(long long)nArg1])->a18[1] = (long long)sub_00000001404BB3F0;
    ((Object_1404C0A90*)&g_0000000149D5F768[(unsigned long long)(long long)nArg1])->n04 = 3;
}
