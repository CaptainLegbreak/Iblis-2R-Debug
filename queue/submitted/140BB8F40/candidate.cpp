// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct D2AiControlStrc;
struct D2GameStrc;
struct Game;
struct Object_140BAD3B0_1;
struct ROOM;
struct UNIT;
struct Unit;
struct Object_140BB8F40;
struct Object_140BB8F40_1;
struct Object_140BB8F40
{
    void* p00;                          // 0x00
    void* p08;                          // 0x08
    void* p10;                          // 0x10
    void* _unk0x18[1];
};
struct Object_140BB8F40_1
{
    long long _unk0x00[10];
};
struct D2GameStrc
{
    char _unk0x00[0x106];
    unsigned char gameVersion;          // 0x106
    char _unk0x107[0x69];
    int nFrame;                         // 0x170
};

extern int g_0000000149E9D6F8;   // 0x0000000149E9D6F8
extern int g_0000000149E9D6FC;   // 0x0000000149E9D6FC
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
D2AiControlStrc* CMNACCESS_GetMonsterUnk30(UNIT*);   // 0x0000000140B95BA0
void sub_0000000140BAD3B0(ROOM*, Object_140BAD3B0_1*, int, int, ROOM**);   // 0x0000000140BAD3B0
int sub_0000000140BB8720(unsigned char, void*);   // 0x0000000140BB8720
int sub_0000000140BB8780(void*);   // 0x0000000140BB8780
void sub_0000000140BBFF10(void*, void*);   // 0x0000000140BBFF10
void EVENT_SetEvent(Game*, Unit*, int, unsigned int, int, int, int);   // 0x0000000140C945D0
void EVENT_DeleteEvent(D2GameStrc*, UNIT*, int, int);   // 0x0000000140C94A50
void sub_0000000140C9E540(UNIT*, unsigned char, int);   // 0x0000000140C9E540
void* sub_0000000140CA3EF0(void*, void*, int, int, int, int, int, unsigned short);   // 0x0000000140CA3EF0
// iblis: differs the result is used here
void sub_0000000140CC00A0(void*, void*, void*, int);   // 0x0000000140CC00A0
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000140CC45A0(void*, UNIT*, int, int, int, int);   // 0x0000000140CC45A0
void sub_0000000140CCB9F0(void*, void*, void*, int);   // 0x0000000140CCB9F0
int sub_0000000143A6B4B0(char const*);   // 0x0000000143A6B4B0
extern "C" unsigned long long strlen(const char*);
extern "C" char* strtok(char*, const char*);

// one object in the frame
struct Group_140BB8F40_13
{
    int nLocal13;
    int nLocal14;
};

// 0x0000000140BB8F40
int sub_0000000140BB8F40(D2GameStrc* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = (void*)"Usage: MSpawn=\"Monster Name\",Amount,AI";
    void* pLocal2 = (void*)"Error: Unknown Monster Name: ";
    void* pLocal3 = (void*)"Error: Not enough room for spawning";
    void* pLocal4 = (void*)"Error: Monster has no stats";
    Object_140BB8F40 tLocal5;
    tLocal5.p08 = (void*)"Error: Monster not created";
    Object_140BB8F40_1 tLocal6;
    sub_0000000140BBFF10(&tLocal6, pArg3);
    void* pLocal7 = strtok((char*)(&tLocal6), ",");
    if (!pLocal7)
    {
        sub_0000000140CCB9F0(pArg1, pLocal1, (void*)strlen((const char*)pLocal1), 0);
        return 1;
    }
    int nLocal8;
    if ((char)((unsigned char*)pLocal7)[0] >= 48 && (char)((unsigned char*)pLocal7)[0] <= 57)
    {
        nLocal8 = sub_0000000143A6B4B0((char const*)pLocal7);
    }
    else
    {
        nLocal8 = (short)sub_0000000140BB8720(pArg1->gameVersion, pLocal7);
    }
    if (nLocal8 == -1 && nLocal8 >= 0 && nLocal8 < 751)
    {
        sub_0000000140CCB9F0(pArg1, pLocal2, (void*)strlen((const char*)pLocal2), 1);
        return 1;
    }
    int nLocal9 = 1;
    void* pLocal10 = 0;
    pLocal10 = strtok(0, ",");
    if (pLocal10)
    {
        nLocal9 = sub_0000000143A6B4B0((char const*)pLocal10);
    }
    pLocal10 = strtok(0, ",");
    int nLocal11 = sub_0000000140BB8780(pLocal10);
    if (nLocal11 == -1)
    {
        nLocal11 = 0;
    }
    int nLocal12 = 0;
    for (; nLocal12 < nLocal9; ++nLocal12)
    {
        Group_140BB8F40_13 tGroup13;
        tGroup13.nLocal13 = g_0000000149E9D6F8;
        tGroup13.nLocal14 = g_0000000149E9D6FC;
        tLocal5.p10 = sub_00000001403A85A0(pArg1->gameVersion, (short)(*(unsigned short*)((char*)&nLocal8 + 0)));
        if (!tLocal5.p10)
        {
            sub_0000000140CCB9F0(pArg1, pLocal4, (void*)strlen((const char*)pLocal4), 1);
            return 1;
        }
        sub_0000000140BAD3B0(UnitGetRoom((UNIT*)pArg2), (Object_140BAD3B0_1*)(&tGroup13.nLocal13), 3, 0x581, (ROOM**)(&tLocal5));
        if (!tLocal5.p00)
        {
            sub_0000000140CCB9F0(pArg1, pLocal3, (void*)strlen((const char*)pLocal3), 1);
            return 1;
        }
        void* pLocal15 = sub_0000000140CA3EF0(pArg1, tLocal5.p00, tGroup13.nLocal13, tGroup13.nLocal14, (short)(*(unsigned short*)((char*)&nLocal8 + 0)), 1, -1, 0);
        if (pLocal15)
        {
            if (nLocal11 == 7 || nLocal11 == 12)
            {
                sub_0000000140C9E540((UNIT*)pLocal15, 2, 1);
                int nLocal16 = UnitGetType((UNIT*)pArg2);
                int nLocal17 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrCheats.h", 426);
                sub_0000000140CC45A0(pArg1, (UNIT*)pLocal15, nLocal17, nLocal16, 0, 0);
            }
            sub_0000000140CC00A0(pArg1, pLocal15, CMNACCESS_GetMonsterUnk30((UNIT*)pLocal15), nLocal11);
            EVENT_DeleteEvent((D2GameStrc*)pArg1, (UNIT*)pLocal15, 2, 0);
            EVENT_SetEvent((Game*)pArg1, (Unit*)pLocal15, 2, pArg1->nFrame + 15, 0, 0, 0);
        }
        else
        {
            sub_0000000140CCB9F0(pArg1, tLocal5.p08, (void*)strlen((const char*)tLocal5.p08), 1);
            return 1;
        }
    }
    return 1;
}
