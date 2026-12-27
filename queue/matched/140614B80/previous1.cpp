// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2SeedStrc;
struct Object_14039B4A0_1;
struct Object_140A3EBC0;
struct UNIT;
struct Object_140614B80;
struct Object_140614B80_1;
struct Object_140614B80;
struct Object_140614B80_3;
struct Object_140614B80_4;
struct Object_140614B80
{
    Object_140614B80() = default; Object_140614B80(int);
    unsigned char n00;                  // 0x00
    unsigned char _unk0x01;
    unsigned short _unk0x02;
    int _unk0x04;
    int _unk0x08;
};
struct Object_140614B80_1
{
    void* _unk0x00[2];
};
struct Object_140614B80_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    char _unk0x08[0x8];
};
struct Object_140614B80_4
{
    char _unk0x00[0x9C];
    unsigned short a9C[1];
};

void* sub_000000014039B4A0(Object_14039B4A0_1*, void*);   // 0x000000014039B4A0
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
short sub_00000001403A8E10(unsigned char, int);   // 0x00000001403A8E10
int sub_00000001403A8EA0(UNIT*);   // 0x00000001403A8EA0
void* sub_0000000140490FC0(void*, int, void*, int);   // 0x0000000140490FC0
void* sub_000000014061BDA0(UNIT*, int, int, int, int, int, int, int, int);   // 0x000000014061BDA0
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
int GetUnitCastId(UNIT*);   // 0x00000001409F65F0
void sub_0000000140A3EBC0(Object_140A3EBC0*);   // 0x0000000140A3EBC0
void sub_0000000140A3EC10(D2SeedStrc*, int);   // 0x0000000140A3EC10

// 0x0000000140614B80
void MONSTER_SpawnQuillRatMissiles(void* pArg1, int nArg2, int nArg3, int nArg4)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    if (sub_00000001403A8E10(nLocal1, sub_00000001403A8EA0((UNIT*)pArg1)) == 63)
    {
        Object_140614B80_4* pLocal2 = (Object_140614B80_4*)sub_00000001403A85A0(nLocal1, (short)UnitGetClassEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 881));
        if (!pLocal2)
        {
            return;
        }
        Object_140614B80_1 tLocal3;
        Object_140614B80 tLocal4;
        tLocal4 = *(Object_140614B80*)sub_000000014039B4A0((Object_14039B4A0_1*)(&tLocal3), pArg1);
        unsigned char nLocal5 = tLocal4.n00;
        int nLocal6 = 5;
        int nLocal7 = 5;
        Object_140614B80_3 tLocal9;
        void* pLocal8 = &tLocal9;
        sub_0000000140A3EBC0((Object_140A3EBC0*)pLocal8);
        sub_0000000140A3EC10((D2SeedStrc*)pLocal8, 0x53454953);
        tLocal9.n04 = UnitGetIdEx((UNIT*)pArg1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 895);
        int nLocal10 = (short)pLocal2->a9C[(unsigned int)nLocal5];
        for (; nLocal10 > 0; --nLocal10)
        {
            if ((int)(long long)sub_0000000140490FC0(pLocal8, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 900))
            {
                nLocal6 = -nLocal6;
            }
            if ((int)(long long)sub_0000000140490FC0(pLocal8, 2, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Unit\\Monster.cpp", 902))
            {
                nLocal7 = -nLocal7;
            }
            sub_000000014061BDA0((UNIT*)pArg1, nArg2, nArg3 + nLocal6, nArg4 + nLocal7, 0, 1, GetUnitCastId((UNIT*)pArg1), 0, 0);
        }
    }
}
