// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_14033A3B0;
struct Object_140384160;
struct Object_14069E520;
struct Object_14069E570;
struct Object_14069E570_1;
struct Object_14069E5D0;
struct Object_1415B0380_1;
struct Object_1415B16D0;
struct Object_1415D8460_1;
struct UNIT;
struct Object_143F77DE0;
struct Object_143F77DE0_1;
struct Object_143F77DE0_2;
struct Object_143F77DE0_3;
struct Object_143F77DE0_4;
struct Object_143F77DE0_5;
struct Object_143F77DE0_5;
struct Object_143F77DE0_7;
struct Object_143F77DE0_8;
struct Object_143F77DE0_9;
struct Object_143F77DE0_7;
struct Object_143F77DE0
{
    void* _unk0x00[2];
};
struct Object_143F77DE0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x16F];
    unsigned char n178;                 // 0x178
    char _unk0x179[0xF];
    unsigned char n188;                 // 0x188
    char _unk0x189[0xF];
    unsigned char n198;                 // 0x198
    char _unk0x199[0x9F];
    unsigned char n238;                 // 0x238
};
struct Object_143F77DE0_2
{
    Object_143F77DE0_2() = default; Object_143F77DE0_2(int);
    unsigned short _unk0x00;
    unsigned short _unk0x02;
    unsigned short _unk0x04;
    unsigned short _unk0x06;
    unsigned short _unk0x08;
};
struct Object_143F77DE0_3
{
    void* _unk0x00[5];
};
struct Object_143F77DE0_4
{
    void* _unk0x00[2];
};
struct Object_143F77DE0_5
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x97];
};
struct Object_143F77DE0_7
{
    void* _unk0x00[2];
};
struct Object_143F77DE0_8
{
    void* _unk0x00[5];
};
struct Object_143F77DE0_9
{
    void* _unk0x00[2];
};
struct Interface_143F77DE0
{
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9(unsigned char);
    virtual void vf10(unsigned char);
};

struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_00000001489CEA53[];   // 0x00000001489CEA53
extern char g_00000001489CFD20[];   // 0x00000001489CFD20
extern char g_000000014ABD0140[];   // 0x000000014ABD0140
// iblis: differs only its bytes are used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140363840(void*);   // 0x0000000140363840
int sub_0000000140367E00();   // 0x0000000140367E00
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* Format(void*, void*, ...);   // 0x00000001404109E0
int sub_0000000140512850();   // 0x0000000140512850
void* sub_00000001406994F0(void*, void*);   // 0x00000001406994F0
void* sub_000000014069E520(Object_14069E520*);   // 0x000000014069E520
void sub_000000014069E570(Object_14069E570*, Object_14069E570_1*);   // 0x000000014069E570
void sub_000000014069E5D0(Object_14069E5D0*, void*, unsigned long long);   // 0x000000014069E5D0
int STATLIST_GetUnitBaseStat(UNIT*, int, unsigned short);   // 0x0000000140912920
void* StrGetStringByKey(void*);   // 0x0000000140F44630
void sub_000000014158FB40(void*, Object_143F77DE0_7, void*, void*);   // 0x000000014158FB40
// iblis: differs a struct is passed by value
void Draw_1415B0380(Object_1415B0380_1*);   // 0x00000001415B0380
void* sub_00000001415B16D0(Object_1415B16D0*, void*);   // 0x00000001415B16D0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0
extern "C" unsigned long long strlen(const char*);

namespace CharacterStatsPanel { void Draw(Object_143F77DE0_1* pArg1); }
// 0x0000000143F77DE0
void CharacterStatsPanel::Draw(Object_143F77DE0_1* pArg1)
{
    Object_143F77DE0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001489CFD20, 1);
    unsigned long long nLocal2 = strlen((const char*)c_str(&pArg1->n08));
    void* pLocal3 = c_str(&pArg1->n08);
    sub_000000014069E5D0((Object_14069E5D0*)(&tLocal1), pLocal3, nLocal2);
    void* pLocal4 = sub_000000014039CEC0(sub_0000000140367E00());
    if (pLocal4)
    {
        int nLocal5 = STATLIST_GetUnitBaseStat((UNIT*)pLocal4, 4, 0);
        void* pLocal6 = sub_00000001406994F0(pArg1, (void*)"CombinedPointsInfo");
        if (pLocal6)
        {
            Object_143F77DE0_2 tLocal8;
            void* pLocal7 = &tLocal8;
            void* pLocal9 = StrGetStringByKey(from_c_str((Object_140384160*)pLocal7, nLocal5 == 1 ? (void*)"CharacterSheetStatPointsRemainingSingular" : (void*)"CharacterSheetStatPointsRemainingPlural"));
            Object_143F77DE0_3 tLocal10;
            InlineString16(&tLocal10);
            Format(&tLocal10, pLocal9, nLocal5);
            Object_143F77DE0_4 tLocal11;
            ((sub_00000001403C03E0_Pair*)(&tLocal10))->Make(&tLocal11);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal11);
            Object_143F77DE0_5 tLocal12;
            tLocal12 = *(Object_143F77DE0_5*)sub_000000014069E520((Object_14069E520*)pLocal6);
            if (nLocal5 > 0)
            {
                *(Object_143F77DE0_7*)(&tLocal12.n08) = *(Object_143F77DE0_7*)(&pArg1->n178);
            }
            else
            {
                *(Object_143F77DE0_7*)(&tLocal12.n08) = *(Object_143F77DE0_7*)(&pArg1->n188);
            }
            sub_000000014069E570((Object_14069E570*)pLocal6, (Object_14069E570_1*)(&tLocal12));
            FreeBuffer(*(Buffer*)(&tLocal10));
        }
        void* pLocal13 = sub_00000001415B16D0((Object_1415B16D0*)pArg1, (void*)"LevelUpInfo");
        if (pLocal13)
        {
            if (nLocal5 || sub_0000000140512850() & 0x800000)
            {
                ((Interface_143F77DE0*)pLocal13)->vf9(1);
                ((Interface_143F77DE0*)pLocal13)->vf10(1);
                void* pLocal14 = sub_00000001406994F0(pLocal13, (void*)"UnusedPoints");
                if (pLocal14)
                {
                    Object_143F77DE0_8 tLocal16;
                    void* pLocal15 = sub_000000014376F6D0(&tLocal16, nLocal5);
                    Object_143F77DE0_9 tLocal17;
                    ((sub_00000001403C03E0_Pair*)pLocal15)->Make(&tLocal17);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal14, &tLocal17);
                    FreeBuffer(*(Buffer*)(&tLocal16));
                }
            }
            else
            {
                ((Interface_143F77DE0*)pLocal13)->vf9(0);
                ((Interface_143F77DE0*)pLocal13)->vf10(0);
            }
        }
        if (sub_0000000140363840(&pArg1->n198) > (void*)0)
        {
            Object_143F77DE0_7 tLocal18;
            tLocal18 = *(Object_143F77DE0_7*)(&pArg1->n238);
            void* pLocal19 = c_str(&pArg1->n198);
            sub_000000014158FB40(pLocal19, tLocal18, g_000000014ABD0140, g_00000001489CEA53);
        }
    }
    Draw_1415B0380((Object_1415B0380_1*)pArg1);
    sub_000000014033AAB0(&tLocal1);
}
