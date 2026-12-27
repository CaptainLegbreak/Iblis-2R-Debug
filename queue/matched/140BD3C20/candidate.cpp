// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct D2ClientGlobalsStrc;
struct Object_140384160;
struct D2ClientStrc;
struct Object_140C837A0;
struct Object_140C83A00;
struct D2GameStrc;
struct Object_140BD3C20;
struct Object_140BD3C20_1;
struct Object_140BD3C20_3;
struct Object_140BD3C20_4;
struct Object_140BD3C20_5;
struct Object_140BD3C20_7;
struct Object_140BD3C20_8;
struct Object_140BD3C20_9;
struct Object_140BD3C20_10;
struct Object_140BD3C20_11;
struct Object_140BD3C20_12;
struct Object_140BD3C20_13;
struct Object_140BD3C20_14;
struct Object_140BD3C20
{
    int n00;                            // 0x00
};
struct Object_140BD3C20_12
{
    unsigned char n00;                  // 0x00
    unsigned char n01;                  // 0x01
};
#pragma pack(push, 1)
struct Object_140BD3C20_1
{
    int n00;                            // 0x00
    unsigned int n04;                   // 0x04
    unsigned char n08;                  // 0x08
    char _unk0x09[0xF];
    unsigned int n18;                   // 0x18
    unsigned short n1C;                 // 0x1C
    unsigned short n1E;                 // 0x1E
    unsigned short n20;                 // 0x20
    unsigned short n22;                 // 0x22
    unsigned short n24;                 // 0x24
    char _unk0x26[0x20];
    Object_140BD3C20_12 a46[8];
    unsigned char n56;                  // 0x56
    unsigned char n57;                  // 0x57
    unsigned char n58;                  // 0x58
    char _unk0x59[0x22];
    unsigned char n7B;                  // 0x7B
    unsigned char n7C;                  // 0x7C
    unsigned char n7D;                  // 0x7D
    int n7E;                            // 0x7E
    char _unk0x82[0xE];
};
#pragma pack(pop)
struct D2GameStrc
{
    char _unk0x00[0x101];
    E8 nGameType;                       // 0x101
    unsigned char nCreatorLevel;        // 0x102
    unsigned char nLvlDiff;             // 0x103
    unsigned char bDifficultyLevel;     // 0x104
    char _unk0x105[0x1];
    E8 gameVersion;                     // 0x106
    char _unk0x107[0x1];
    int bIsLadderGame;                  // 0x108
    char _unk0x10C[0x20];
    int dwSeed;                         // 0x12C
    char _unk0x130[0x4];
    int dwSeedForced;                   // 0x134
    char _unk0x138[0x5530];
    int dwGameFlags;                    // 0x5668
};
struct Object_140BD3C20_3
{
    void* _unk0x00[2];
};
struct Object_140BD3C20_4
{
    unsigned char n00;                  // 0x00
};
struct Object_140BD3C20_5
{
    int n00;                            // 0x00
};
struct D2ClientStrc
{
    char _unk0x00[0x2C];
    unsigned char n2C;                  // 0x2C
};
struct Object_140BD3C20_7
{
    unsigned int n00;                   // 0x00
};
struct Object_140BD3C20_8
{
    char _unk0x00[0xB24];
    unsigned char nB24;                 // 0xB24
};
struct Object_140BD3C20_9
{
    void* p00;                          // 0x00
};
struct Object_140BD3C20_10
{
    int n00;                            // 0x00
};
struct Object_140BD3C20_11
{
    int n00;                            // 0x00
};
struct Object_140BD3C20_13
{
    int n00;                            // 0x00
};
struct Object_140BD3C20_14
{
    int n00;                            // 0x00
};

D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
int DataTablesGetNumSkills(unsigned char);   // 0x00000001404D4850
void* DataTablesGetNumActs(unsigned char);   // 0x00000001409ABEB0
bool sub_0000000140B990D0();   // 0x0000000140B990D0
void PLRSAVE_AttachPlayerToClient(void*, void*, void*);   // 0x0000000140BD38E0
unsigned char sub_0000000140BE1340(unsigned short, unsigned char);   // 0x0000000140BE1340
unsigned char sub_0000000140BE13D0(unsigned short, unsigned char);   // 0x0000000140BE13D0
bool sub_0000000140C54D30(void*, unsigned char);   // 0x0000000140C54D30
void* sub_0000000140C82120(void*);   // 0x0000000140C82120
int ClientGetClassId(void*);   // 0x0000000140C83200
void sub_0000000140C83260(D2ClientStrc*, int);   // 0x0000000140C83260
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140C83290(D2ClientStrc*, unsigned short);   // 0x0000000140C83290
// iblis: differs the types here are placeholders, and the code is the same
void ClientSetGuildColorAndEmblem(void*, unsigned char, unsigned char, unsigned char);   // 0x0000000140C83680
void sub_0000000140C837A0(Object_140C837A0*, unsigned char);   // 0x0000000140C837A0
void ClientSetAct(void*, unsigned char);   // 0x0000000140C83830
void sub_0000000140C83A00(Object_140C83A00*, int, unsigned int, int, int);   // 0x0000000140C83A00
void* sub_0000000140C98E50(int, int, int, int, D2GameStrc*, void*, unsigned short, int, int, void*);   // 0x0000000140C98E50
// iblis: differs the types here are placeholders, and the code is the same
void SUNITMSG_SendUnitToClient(void*, void*, void*);   // 0x0000000140DED050
// iblis: differs the types here are placeholders, and the code is the same
extern "C" void* memcpy(void*, const void*, unsigned long long);
int abs(int);   // 0x0000000143AAECE0
void* sub_0000000143AB2EA0(void*, void*);   // 0x0000000143AB2EA0
extern "C" char* strncpy(char*, const char*, unsigned long long);

// 0x0000000140BD3C20
int PLRSAVE_ReadLegacyHeader(D2GameStrc* pArg1, D2ClientStrc* pArg2, void* pArg3, Object_140BD3C20_9* pArg4, Object_140BD3C20_5* pArg5, Object_140BD3C20_7* pArg6, Object_140BD3C20_10* pArg7, Object_140BD3C20_11* pArg8, Object_140BD3C20_13* pArg9, Object_140BD3C20_14* pArg10, Object_140BD3C20* pArg11, Object_140BD3C20_4* pArg12)
{
    pArg11->n00 = 0;
    Object_140BD3C20_1 tLocal1;
    memcpy(&tLocal1, pArg3, 130);
    if (tLocal1.n00 != -0x55AA55AB)
    {
        return 1;
    }
    if ((unsigned long long)(unsigned int)tLocal1.n20 != 130)
    {
        return 14;
    }
    if (tLocal1.n04 < 71 || tLocal1.n04 > 105)
    {
        return 1;
    }
    if (tLocal1.n7B && tLocal1.n7B != 255 && tLocal1.n7B > sub_0000000140B990D0())
    {
        return tLocal1.n18 & 64 ? 26 : 25;
    }
    if (!(pArg1->dwGameFlags & 0x200000) && tLocal1.n18 & 64 && sub_0000000140B990D0() == tLocal1.n7B)
    {
        return 26;
    }
    if (pArg1->dwGameFlags & 0x200000 && (!(tLocal1.n18 & 64) || sub_0000000140B990D0() != tLocal1.n7B))
    {
        return 25;
    }
    if (pArg1->gameVersion == (E8)2 && (!(tLocal1.n18 & 32) || tLocal1.n22 >= 6))
    {
        return 23;
    }
    if (pArg1->gameVersion == (E8)1 && (tLocal1.n18 & 32 || tLocal1.n22 >= 5))
    {
        return 24;
    }
    if (pArg1->gameVersion == (E8)3)
    {
        return 31;
    }
    if (pArg1->dwGameFlags & 0x800 && !(tLocal1.n18 & 4))
    {
        return 19;
    }
    if (pArg1->dwGameFlags & 0x800 && tLocal1.n18 & 8)
    {
        return 21;
    }
    if (tLocal1.n18 & 128)
    {
        return 29;
    }
    if (!(pArg1->dwGameFlags & 0x800) && tLocal1.n18 & 4)
    {
        return 20;
    }
    if (pArg1->dwGameFlags & 0x2000 && !sub_0000000140BE1340(*(unsigned short*)((char*)&tLocal1 + 24), (unsigned char)pArg1->gameVersion))
    {
        return 18;
    }
    if (pArg1->dwGameFlags & 0x1000 && !sub_0000000140BE13D0(*(unsigned short*)((char*)&tLocal1 + 24), (unsigned char)pArg1->gameVersion))
    {
        return 17;
    }
    int nLocal2 = tLocal1.n58 & 15;
    int nLocal3 = tLocal1.n58 >> 4 & 15;
    if (nLocal2 >= (int)(long long)DataTablesGetNumActs((unsigned char)pArg1->gameVersion) || nLocal3 >= 3)
    {
        return 9;
    }
    if (tLocal1.n1E > 16 || tLocal1.n1C > DataTablesGetNumSkills((unsigned char)pArg1->gameVersion))
    {
        return 1;
    }
    Object_140BD3C20_3 tLocal4;
    if (tLocal1.n04 > 97 || sub_0000000143AB2EA0(&tLocal1.n08, (void*)16) == (void*)16 || (from_c_str((Object_140384160*)(&tLocal4), &tLocal1.n08), !sub_0000000140C54D30(&tLocal4, 1)))
    {
        return 9;
    }
    if (tLocal1.n18 & 1 && pArg1->nLvlDiff != 255 && pArg1->nCreatorLevel != 255 && abs(1 - pArg1->nCreatorLevel) > pArg1->nLvlDiff)
    {
        return 9;
    }
    if (!(tLocal1.n18 & 1) && pArg1->nLvlDiff != 255 && pArg1->nCreatorLevel != 255 && abs(tLocal1.n24 - pArg1->nCreatorLevel) > pArg1->nLvlDiff)
    {
        return 9;
    }
    pArg12->n00 = 0;
    if (!pArg1->bIsLadderGame)
    {
        pArg12->n00 = tLocal1.n18 & 64 ? true : false;
        tLocal1.n18 &= 0xFFFFFFBF;
    }
    pArg5->n00 = (unsigned char)(tLocal1.n18 & 1);
    tLocal1.n18 &= 0xFFFFFFFE;
    ClientSetGuildColorAndEmblem(pArg2, tLocal1.n7B, tLocal1.n7C, tLocal1.n7D);
    sub_0000000140C83260((D2ClientStrc*)pArg2, tLocal1.n22);
    strncpy((char*)(&pArg2->n2C), (const char*)(&tLocal1.n08), 61);
    sub_0000000140C83290((D2ClientStrc*)pArg2, *(unsigned short*)((char*)&tLocal1 + 24));
    pArg6->n00 = tLocal1.n04;
    sub_0000000140C837A0((Object_140C837A0*)pArg2, tLocal1.n18 & 0x2000 ? true : false);
    int nLocal5;
    if (pArg1->bDifficultyLevel == nLocal3)
    {
        nLocal5 = nLocal2;
    }
    else
    {
        nLocal5 = 0;
    }
    ClientSetAct(pArg2, *(unsigned char*)((char*)&nLocal5 + 0));
    if (pArg5->n00)
    {
        return 0;
    }
    if (pArg1->nGameType == (E8)3 && !pArg1->dwSeedForced && pArg1->bDifficultyLevel == nLocal3 && !((Object_140BD3C20_8*)GetGlobalInitParams())->nB24)
    {
        pArg1->dwSeed = tLocal1.n7E;
    }
    pArg4->p00 = sub_0000000140C98E50(0, ClientGetClassId(pArg2), 0, 0, (D2GameStrc*)pArg1, 0, 0, 0, 0, 0);
    PLRSAVE_AttachPlayerToClient(pArg1, pArg4->p00, pArg2);
    void* pLocal6 = pArg4->p00;
    void* pLocal7 = sub_0000000140C82120(pArg2);
    SUNITMSG_SendUnitToClient(pLocal7, pLocal6, pArg2);
    pArg7->n00 = 16;
    pArg8->n00 = DataTablesGetNumSkills((unsigned char)pArg1->gameVersion);
    if (tLocal1.n1E != 16)
    {
        pArg7->n00 = tLocal1.n1E;
    }
    if (tLocal1.n1C != DataTablesGetNumSkills((unsigned char)pArg1->gameVersion))
    {
        pArg8->n00 = tLocal1.n1C;
    }
    int nLocal8 = 0;
    for (; nLocal8 < 8; ++nLocal8)
    {
        int nLocal9 = tLocal1.a46[nLocal8].n00;
        if (nLocal9 >= 156 && nLocal9 <= 216)
        {
            nLocal9 += 65;
        }
        else
        {
            if (nLocal9 == 255)
            {
                nLocal9 = -1;
            }
        }
        sub_0000000140C83A00((Object_140C83A00*)pArg2, nLocal8, nLocal9, tLocal1.a46[nLocal8].n01, -1);
    }
    int nLocal10 = tLocal1.n56;
    if (nLocal10 >= 156 && nLocal10 <= 216)
    {
        nLocal10 += 65;
    }
    else
    {
        if (nLocal10 == 255)
        {
            nLocal10 = -1;
        }
    }
    pArg9->n00 = nLocal10;
    nLocal10 = tLocal1.n57;
    if (nLocal10 >= 156 && nLocal10 <= 216)
    {
        nLocal10 += 65;
    }
    else
    {
        if (nLocal10 == 255)
        {
            nLocal10 = -1;
        }
    }
    pArg10->n00 = nLocal10;
    pArg11->n00 = tLocal1.n20;
    return 0;
}
