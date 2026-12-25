// Reads the skills of an old save: a mark, then one level for each skill of the class.
struct UNIT;
// iblis: std:c++17
struct D2ClientStrc;
struct D2GameStrc
{
    char _unk0x000[0x106];
    unsigned char gameVersion;              // 0x106
    char _unk0x107[0x69];
    int dwGameFrame;                        // 0x170
};
void sub_0000000141969E50(const char*, ...);   // 0x0000000141969E50
// iblis: differs the records it takes are written out in this unit

int ClientGetClassId(void*);   // 0x0000000140C83200
int sub_00000001409DA550(unsigned char, int);   // 0x00000001409DA550
int sub_00000001409DA400(unsigned char, int, int);   // 0x00000001409DA400
void PLRSAVE_SetSkillIfLevelSet(D2GameStrc*, D2ClientStrc*, UNIT*, int, unsigned char);   // 0x0000000140BD4CA0
// iblis: differs the records it takes are written out in this unit
void SCMD_SendSkillList(D2ClientStrc*, UNIT*);   // 0x0000000140C794C0
// iblis: differs the records it takes are written out in this unit
void sub_0000000140BF4550(UNIT*);   // 0x0000000140BF4550

// 0x0000000140BD4CF0
int PLRSAVE_ReadLegacySkills(D2GameStrc* ptGame, D2ClientStrc* ptClient, UNIT* hPlayer, unsigned short* pData, int nArg5, int nArg6, int* pnRead)
{
    int nRead = 0;
    *pnRead = 0;
    unsigned short nMagic = *pData;
    if (nMagic != 0x6669)
    {
        sub_0000000141969E50("File Load Error: SYSERROR_BADCHARSKILLS\n");
        return 5;
    }
    pData++;
    nRead += sizeof(unsigned short);
    int nClass = ClientGetClassId(ptClient);
    unsigned char* pnLevels = (unsigned char*)pData;
    for (int i = 0; i < sub_00000001409DA550(ptGame->gameVersion, nClass); i++)
    {
        int nSkill = sub_00000001409DA400(ptGame->gameVersion, nClass, i);
        unsigned char nLevel = pnLevels[i];
        PLRSAVE_SetSkillIfLevelSet(ptGame, ptClient, hPlayer, nSkill, nLevel);
    }
    SCMD_SendSkillList(ptClient, hPlayer);
    nRead += sub_00000001409DA550(ptGame->gameVersion, nClass) * sizeof(unsigned char);
    sub_0000000140BF4550(hPlayer);
    *pnRead = nRead;
    return 0;
}
