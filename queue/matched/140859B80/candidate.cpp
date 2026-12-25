// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384160;
struct UNIT;
struct Object_140859B80;
struct Object_140859B80_1;
struct Object_140859B80_2;
struct Object_140859B80_3;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    int _unk0x00[3];
};
struct Object_140859B80
{
    char _unk0x00[0x74];
    unsigned short a74[10];
    int a88[12];
    char _unk0xB8[0x2];
    unsigned short aBA[15];
    int aD8[14];
    short n110;                         // 0x110
};
struct Object_140859B80_1
{
    char _unk0x00[0xFC];
    unsigned short aFC[1];
};
struct Object_140859B80_2
{
    void* _unk0x00[2];
    int _unk0x10;
    int n14;                            // 0x14
    int n18;                            // 0x18
    int _unk0x1C;
    void* _unk0x20[3];
};
struct Object_140859B80_3
{
    long long _unk0x00[32];
};

bool sub_000000014036AEC0();   // 0x000000014036AEC0
int sub_000000014036B170();   // 0x000000014036B170
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* sub_00000001403A85A0(unsigned char, int);   // 0x00000001403A85A0
void* sub_000000014040D240(void*, void*);   // 0x000000014040D240
void* sub_000000014040F460(int, int, int, void*, int);   // 0x000000014040F460
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int DATATBLS_CalculateMonsterStatsByLevel(unsigned char, int, int, int, int, int, void*, int);   // 0x0000000140A8D820
int sub_0000000140AE7590(unsigned char, void*, unsigned int, int, int);   // 0x0000000140AE7590
void* sub_0000000140F44550(unsigned short);   // 0x0000000140F44550
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value

// 0x0000000140859B80
void sub_0000000140859B80(void* pArg1, void* pArg2, int nArg3, Object_140859B80* pArg4, unsigned short nArg5, int nArg6)
{
    unsigned char nLocal1 = UnitGetGameVersion((UNIT const*)pArg1);
    Object_140859B80_1* pLocal2 = (Object_140859B80_1*)sub_00000001403A85A0(nLocal1, pArg4->n110);
    if (!pLocal2)
    {
        return;
    }
    Object_140859B80_2 tLocal7 = {};
    int nLocal3 = (short)pLocal2->aFC[(unsigned int)sub_000000014036AEC0()];
    int nLocal4 = sub_000000014036AEC0();
    int nLocal5 = sub_000000014036B170();
    int nLocal6 = pArg4->n110;
    DATATBLS_CalculateMonsterStatsByLevel(nLocal1, nLocal6, nLocal5, nLocal4, nLocal3, 8, &tLocal7, 0);
    int nLocal8 = tLocal7.n14;
    int nLocal9 = tLocal7.n18;
    int nLocal10 = 0;
    int nLocal11 = 0;
    for (; nLocal11 < 6; ++nLocal11)
    {
        if ((short)pArg4->a74[nLocal11] == 25)
        {
            nLocal10 += sub_0000000140AE7590(nLocal1, pArg1, pArg4->a88[nLocal11], nArg3, nArg6);
        }
        if ((short)pArg4->a74[nLocal11] == 111)
        {
            int nLocal12 = sub_0000000140AE7590(nLocal1, pArg1, pArg4->a88[nLocal11], nArg3, nArg6);
            nLocal8 += nLocal12;
            nLocal9 += nLocal12;
        }
    }
    int nLocal13 = 0;
    for (; nLocal13 < 14; ++nLocal13)
    {
        if ((short)pArg4->aBA[nLocal13] == 25)
        {
            nLocal10 += sub_0000000140AE7590(nLocal1, pArg1, pArg4->aD8[nLocal13], nArg3, nArg6);
        }
        if ((short)pArg4->aBA[nLocal13] == 111)
        {
            int nLocal14 = sub_0000000140AE7590(nLocal1, pArg1, pArg4->aD8[nLocal13], nArg3, nArg6);
            nLocal8 += nLocal14;
            nLocal9 += nLocal14;
        }
    }
    if (nLocal10)
    {
        nLocal10 = nLocal10 > -90 ? nLocal10 : -90;
        nLocal8 += (int)(long long)sub_000000014040F460(nLocal8, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xD59);
        nLocal9 += (int)(long long)sub_000000014040F460(nLocal9, nLocal10, 100, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\SkillDesc.cpp", 0xD5A);
    }
    Object_140859B80_3 tLocal15;
    sub_0000000140381040(*(char(*)[0x100])&tLocal15, (char const*)sub_0000000140F44550(nArg5), nLocal8, nLocal9);
    sub_000000014040D240(pArg2, &tLocal15);
    sub_000000014040D240(pArg2, StrGetStringByKey(Object_140384160((void*)"newline")));
}
