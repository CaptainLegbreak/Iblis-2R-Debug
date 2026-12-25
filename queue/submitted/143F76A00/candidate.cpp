// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct D2ClientGlobalsStrc;
struct Object_140381DA0;
struct Object_140381DA0_1;
struct Object_140384160;
struct Object_1415B02A0_1;
struct Object_1415D8460_1;
struct Object_143F77400_2;
struct Object_143F777A0;
struct Object_143F777A0_1;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_143F76A00;
struct Object_143F76A00_1;
struct Object_143F76A00_2;
struct Object_143F76A00_3;
struct Object_143F76A00_4;
struct Object_143F76A00_5;
struct Object_143F76A00_6;
struct Object_143F76A00_7;
struct Object_143F76A00_8;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143F76A00
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
    void* p08;                          // 0x08
};
struct Object_143F76A00_1
{
    char _unk0x00[0x168];
    float f168;                         // 0x168
    float f16C;                         // 0x16C
    unsigned char n170;                 // 0x170
    char _unk0x171[0x27];
    void* p198;                         // 0x198
    void* p1A0;                         // 0x1A0
    void* p1A8;                         // 0x1A8
};
struct Object_143F76A00_2
{
    void* _unk0x00[2];
};
struct Object_143F76A00_3
{
    char _unk0x00[0x9CF];
    unsigned char n9CF;                 // 0x9CF
};
struct Object_143F76A00_4
{
    char _unk0x00[0x14D];
    unsigned char n14D;                 // 0x14D
};
struct Object_143F76A00_5
{
    void* _unk0x00[2];
};
struct Object_143F76A00_6
{
    void* _unk0x00[2];
};
struct Object_143F76A00_7
{
    void* p00;                          // 0x00
};
struct Object_143F76A00_8
{
    void* p00;                          // 0x00
};
struct Interface_143F76A00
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
struct Interface_143F76A00_1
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
extern long long g_00000001489CE6D0;   // 0x00000001489CE6D0
D2ClientGlobalsStrc* GetGlobalInitParams();   // 0x00000001403341C0
int sub_0000000140367E00();   // 0x0000000140367E00
bool sub_000000014036B570(int);   // 0x000000014036B570
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_0000000140381DA0(Object_140381DA0_1*, Object_140381DA0*);   // 0x0000000140381DA0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
UNIT* sub_000000014039CEC0(int);   // 0x000000014039CEC0
void* UnitGetCenterRoom();   // 0x000000014039E720
bool sub_0000000140404390();   // 0x0000000140404390
void* sub_000000014068DA70(void*, void*);   // 0x000000014068DA70
int sub_0000000140736280(int);   // 0x0000000140736280
int RoomGetLevelID(void*);   // 0x000000014090C630
void* DATATBLS_GetLevelsTxtRecord(unsigned char, int);   // 0x00000001409AF180
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
bool sub_000000014358CAB0(long long, long long);   // 0x000000014358CAB0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_0000000143F771A0(float);   // 0x0000000143F771A0
void* sub_0000000143F77400(void*, Object_143F77400_2*, void*);   // 0x0000000143F77400
void sub_0000000143F77580(void*, void*, void*);   // 0x0000000143F77580
void* sub_0000000143F777A0(Object_143F777A0*, Object_143F777A0_1*);   // 0x0000000143F777A0
void* sub_0000000143F77BA0(void*);   // 0x0000000143F77BA0

// 0x0000000143F76A00
void sub_0000000143F76A00(Object_143F76A00_1* pArg1)
{
    int nLocal1 = RoomGetLevelID(UnitGetCenterRoom());
    void* pLocal2 = UISystem::GetPropertyStore();
    Object_143F76A00 tLocal3;
    sub_0000000143F77400(pLocal2, (Object_143F77400_2*)(&tLocal3), (void*)0x6D7AE5124A736863ULL);
    if (!sub_0000000140404390())
    {
        unsigned char nLocal4 = 0;
        unsigned char nLocal5 = (unsigned char)sub_000000014036B570(nLocal1);
        if (!nLocal5 && tLocal3.n04)
        {
            tLocal3.n04 = 0;
            ((Interface_143F76A00*)pArg1->p1A0)->vf9(0);
            ((Interface_143F76A00*)pArg1->p1A0)->vf10(0);
            if (nLocal1 == tLocal3.n00)
            {
                nLocal4 = 1;
            }
        }
        else
        {
            if (nLocal5 && !tLocal3.n04 && nLocal1)
            {
                tLocal3.n04 = 1;
                nLocal4 = 1;
            }
        }
        if (nLocal1 != tLocal3.n00 || nLocal4)
        {
            tLocal3.n00 = nLocal1;
            if (nLocal1)
            {
                if (nLocal1 == 8 && sub_0000000140736280(1))
                {
                    void* pLocal6 = pArg1->p198;
                    void* pLocal7 = &pArg1->n170;
                    Object_143F76A00_2 tLocal8;
                    ((sub_00000001403C03E0_Pair*)pLocal7)->Make(&tLocal8);
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal6, &tLocal8);
                }
                else
                {
                    unsigned char nLocal9 = sub_000000014039CEC0(sub_0000000140367E00()) ? UnitGetGameVersion((UNIT const*)sub_000000014039CEC0(sub_0000000140367E00())) : ((Object_143F76A00_3*)GetGlobalInitParams())->n9CF;
                    void* pLocal10 = &((Object_143F76A00_4*)DATATBLS_GetLevelsTxtRecord(nLocal9, nLocal1))->n14D;
                    void* pLocal11 = pArg1->p198;
                    Object_143F76A00_5 tLocal12;
                    from_c_str((Object_140384160*)(&tLocal12), StrGetStringByKey(Object_140384160(pLocal10)));
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tLocal12);
                }
                ((Interface_143F76A00_1*)pArg1->p198)->vf9(1);
                ((Interface_143F76A00_1*)pArg1->p198)->vf10(1);
                if (tLocal3.n04)
                {
                    void* pLocal13 = pArg1->p1A0;
                    Object_143F76A00_6 tLocal14;
                    from_c_str((Object_140384160*)(&tLocal14), StrGetStringByKey(Object_140384160((void*)"EnteringDesecratedLevelNotification")));
                    sub_00000001415D8460((Object_1415D8460_1*)pLocal13, &tLocal14);
                    ((Interface_143F76A00*)pArg1->p1A0)->vf9(1);
                    ((Interface_143F76A00*)pArg1->p1A0)->vf10(1);
                }
                void* pLocal15 = sub_0000000143F771A0(tLocal3.n04 ? pArg1->f16C : pArg1->f168);
                tLocal3.p08 = pLocal15;
            }
        }
        else
        {
            void* pLocal16 = (void*)TIME_GetNanoseconds();
            void* pLocal17 = sub_0000000143F77BA0((void*)50);
            void* pLocal18 = sub_000000014037A6E0(pLocal16, pArg1->p1A8);
            void* pLocal19 = ((Object_143F76A00_7*)sub_0000000140381DA0((Object_140381DA0_1*)(&pLocal18), (Object_140381DA0*)(&pLocal17)))->p00;
            void* pLocal20 = sub_000000014068DA70(tLocal3.p08, pLocal19);
            tLocal3.p08 = ((Object_143F76A00_8*)sub_0000000143F777A0((Object_143F777A0*)(&pLocal20), (Object_143F777A0_1*)""))->p00;
        }
        void* pLocal21 = UISystem::GetPropertyStore();
        sub_0000000143F77580(pLocal21, (void*)0x6D7AE5124A736863ULL, &tLocal3);
    }
    if (!nLocal1 || sub_000000014358CAB0((long long)tLocal3.p08, g_00000001489CE6D0))
    {
        ((Interface_143F76A00_1*)pArg1->p198)->vf9(0);
        ((Interface_143F76A00_1*)pArg1->p198)->vf10(0);
        ((Interface_143F76A00*)pArg1->p1A0)->vf9(0);
        ((Interface_143F76A00*)pArg1->p1A0)->vf10(0);
    }
    void* pLocal22 = (void*)TIME_GetNanoseconds();
    pArg1->p1A8 = pLocal22;
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
