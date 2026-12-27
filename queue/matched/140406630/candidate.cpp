// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct Object_140656E00;
struct ROOM;
struct UNIT;
struct Unit;
struct D2ObjectsTxt;
struct Object_140406630_1;
struct Object_140406630_2;
struct Object_140406630_3;
struct Object_140406630_4;
struct Object_140406630_5;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct D2ObjectsTxt
{
    char _unk0x00[0x127];
    unsigned char nOperateFlags;        // 0x127
};
struct Object_140406630_1
{
    void* _unk0x00[16];
};
struct Object_140406630_2
{
    void* _unk0x00[16];
};
struct Object_140406630_3
{
    char _unk0x00[0xFD];
    unsigned char nFD;                  // 0xFD
};
struct Object_140406630_4
{
    void* _unk0x00[16];
};
struct Object_140406630_5
{
    long long _unk0x00[32];
};

extern unsigned char g_0000000149D3AD2C;   // 0x0000000149D3AD2C
bool sub_0000000140336690();   // 0x0000000140336690
int sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
void* sub_0000000140366AB0(void*, void*);   // 0x0000000140366AB0
bool sub_0000000140369580();   // 0x0000000140369580
void* sub_000000014039EFD0(UNIT*);   // 0x000000014039EFD0
void* sub_00000001403BE0C0(void*, void*);   // 0x00000001403BE0C0
void* sub_0000000140403860(unsigned char, int);   // 0x0000000140403860
int sub_000000014040D0D0(char(&)[0x80], char const*, ...);   // 0x000000014040D0D0
void* sub_000000014040D1B0(void*, void*);   // 0x000000014040D1B0
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
void* sub_000000014040D2A0(void*, void*);   // 0x000000014040D2A0
bool sub_00000001404BA380(int*);   // 0x00000001404BA380
void* sub_00000001404D02D0(void*);   // 0x00000001404D02D0
void* sub_000000014050B000(void*);   // 0x000000014050B000
void* sub_000000014050DFD0(int);   // 0x000000014050DFD0
bool sub_00000001405F9E30();   // 0x00000001405F9E30
void* sub_0000000140656E00(Object_140656E00*);   // 0x0000000140656E00
int RoomGetLevelID(void*);   // 0x000000014090C630
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int UnitGetIdEx(UNIT*, char const*, int);   // 0x00000001409F3D30
int UnitGetClassEx(UNIT*, char const*, int);   // 0x00000001409F3E10
unsigned char sub_00000001409F4EF0(Unit*);   // 0x00000001409F4EF0
ROOM* UnitGetRoom(UNIT*);   // 0x00000001409F7870
void* sub_0000000140A82780(unsigned char, unsigned int);   // 0x0000000140A82780
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
extern "C" unsigned long long strlen(const char*);

// 0x0000000140406630
void sub_0000000140406630(void* pArg1, void* pArg2)
{
    int nLocal1;
    if (sub_00000001404BA380(&nLocal1) || sub_00000001405F9E30() == 1)
    {
        return;
    }
    unsigned short nLocal2 = (unsigned short)UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 0x4EC);
    unsigned char nLocal3 = UnitGetGameVersion((UNIT const*)pArg2);
    D2ObjectsTxt* pLocal4 = (D2ObjectsTxt*)sub_0000000140A82780(UnitGetGameVersion((UNIT const*)pArg2), nLocal2);
    if (pLocal4->nOperateFlags & 4)
    {
        sub_000000014040D2A0(pArg1, sub_0000000140403860(nLocal3, sub_00000001409F4EF0((Unit*)pArg2)));
        if (!sub_0000000140369580())
        {
            void* pLocal5 = sub_000000014050DFD0(UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 0x4FA));
            Object_140406630_1 tLocal6;
            Object_140406630_2 tLocal7;
            if (pLocal5)
            {
                sub_0000000140366AB0(&tLocal6, pLocal5);
                sub_000000014040D0D0(*(char(*)[0x80])&tLocal7, " (%s)", &tLocal6);
                sub_000000014040D210(pArg1, &tLocal7);
            }
            else
            {
                if (strlen((const char*)sub_0000000140656E00((Object_140656E00*)pArg2)))
                {
                    void* pLocal8 = sub_0000000140656E00((Object_140656E00*)pArg2);
                    if (sub_0000000140336690())
                    {
                        pLocal8 = sub_000000014050B000(pLocal8);
                    }
                    if (pLocal8)
                    {
                        sub_0000000140366AB0(&tLocal6, pLocal8);
                        sub_000000014040D0D0(*(char(*)[0x80])&tLocal7, " (%s)", &tLocal6);
                        sub_000000014040D210(pArg1, &tLocal7);
                    }
                }
            }
        }
        return;
    }
    else
    {
        if (pLocal4->nOperateFlags & 128)
        {
            return;
        }
        else
        {
            if (pLocal4->nOperateFlags & 64)
            {
                void* pLocal9 = UnitGetRoom((UNIT*)pArg2);
                if (!pLocal9)
                {
                    return;
                }
                void* pLocal10 = sub_000000014039EFD0((UNIT*)pArg2);
                int nLocal11 = RoomGetLevelID(pLocal9);
                Object_140406630_3* pLocal12 = (Object_140406630_3*)DATATBLS_GetLevelsTxtRecord(UnitGetGameVersion((UNIT const*)pArg2), nLocal11);
                sub_000000014040D2A0(pArg1, pLocal10);
                sub_000000014040D210(pArg1, StrGetStringByKey(Object_140384160((void*)"space")));
                sub_000000014040D210(pArg1, StrGetStringByKey(Object_140384160((void*)"newline")));
                sub_000000014040D210(pArg1, StrGetStringByKey(Object_140384160(&pLocal12->nFD)));
                return;
            }
        }
    }
    void* pLocal13 = sub_00000001404D02D0(sub_000000014039EFD0((UNIT*)pArg2));
    if (g_0000000149D3AD2C)
    {
        int nLocal14 = UnitGetIdEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 0x532);
        int nLocal15 = UnitGetClassEx((UNIT*)pArg2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\ui.cpp", 0x532);
        Object_140406630_4 tLocal16;
        sub_0000000140362420(&tLocal16, (void*)128, (void*)" (Class: %d, Id: %u)", nLocal15, nLocal14);
        Object_140406630_5 tLocal17;
        sub_00000001403BE0C0(&tLocal17, pLocal13);
        sub_000000014040D1B0(&tLocal17, &tLocal16);
        sub_000000014040D2A0(pArg1, &tLocal17);
        return;
    }
    sub_000000014040D2A0(pArg1, pLocal13);
}
