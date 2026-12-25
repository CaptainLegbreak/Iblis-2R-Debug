// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140355A80;
struct Object_140355A80_3;
struct Object_140355A80_4;
struct Object_140356B90;
struct Object_14057EBF0_2;
struct Object_1415B02A0_1;
struct Object_1415D8460_1;
struct UNIT;
struct Unk_14010F420_UI;
struct Object_143F93C30;
struct Object_143F93C30_1;
struct Object_143F93C30_2;
struct Object_143F93C30_3;
struct Object_143F93C30_4;
struct Object_143F93C30_5;
struct Object_143F93C30_6;
struct Object_143F93C30
{
    char _unk0x00[0x168];
    void* p168;                         // 0x168
    int n170;                           // 0x170
    char _unk0x174[0x4];
    unsigned char n178;                 // 0x178
};
struct Object_143F93C30_1
{
    long long _unk0x00[6];
};
struct Object_143F93C30_2
{
    void* _unk0x00[2];
    unsigned char n10;                  // 0x10
    unsigned char _unk0x11;
    unsigned short _unk0x12;
    int _unk0x14;
    void* _unk0x18[16];
    unsigned char n98;                  // 0x98
    unsigned char _unk0x99;
    unsigned short _unk0x9A;
    int _unk0x9C;
    void* _unk0xA0[16];
    unsigned char n120;                 // 0x120
    unsigned char _unk0x121;
    unsigned short _unk0x122;
    int _unk0x124;
    void* _unk0x128[17];
    unsigned char n1B0;                 // 0x1B0
    unsigned char _unk0x1B1;
    unsigned short _unk0x1B2;
    int _unk0x1B4;
    void* _unk0x1B8[17];
};
struct Object_143F93C30_3
{
    long long _unk0x00[17];
};
struct Object_143F93C30_4
{
    long long _unk0x00[18];
};
struct Object_143F93C30_5
{
    long long _unk0x00[18];
};
struct Object_143F93C30_6
{
    long long _unk0x00[36];
};
struct Interface_143F93C30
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
extern void* g_00000001489D5C10;   // 0x00000001489D5C10
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140348680(int);   // 0x0000000140348680
void* sub_0000000140355A80(Object_140355A80*, Object_140355A80_3*, Object_140355A80_4*);   // 0x0000000140355A80
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014035B680_Arg(void*, void*, void*);   // 0x000000014035B680
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_000000014037A860(void*, void*);   // 0x000000014037A860
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80
void* sub_000000014039C750(int, int);   // 0x000000014039C750
bool sub_000000014040F370(void*);   // 0x000000014040F370
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* bcToSeconds(void*);   // 0x000000014041FFC0
void sub_00000001404871B0(unsigned int);   // 0x00000001404871B0
int sub_0000000140558F30(void*, void*);   // 0x0000000140558F30
bool sub_000000014055F850(void*, void*);   // 0x000000014055F850
void* sub_000000014057EBF0(void*, Object_14057EBF0_2*, void*);   // 0x000000014057EBF0
void* bcFromSeconds(void*);   // 0x000000014057FE30
bool sub_0000000140739890(void*, void*);   // 0x0000000140739890
unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
namespace UISystem { 
void Broadcast(void*);   // 0x000000014158E890
}
namespace UISystem { 
Unk_14010F420_UI* GetPropertyStore();   // 0x000000014158F860
}
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
bool sub_0000000143CA7020(void*, void*);   // 0x0000000143CA7020
void* sub_0000000143F94260(void*, void*);   // 0x0000000143F94260

// 0x0000000143F93C30
void sub_0000000143F93C30(Object_143F93C30* pArg1)
{
    void* pLocal1 = (void*)TIME_GetNanoseconds();
    void* pLocal2 = UISystem::GetPropertyStore();
    if (sub_000000014055F850(pLocal2, (void*)0xAE27289007417BE3ULL))
    {
        void* pLocal3 = UISystem::GetPropertyStore();
        void* pLocal4;
        sub_000000014057EBF0(pLocal3, (Object_14057EBF0_2*)(&pLocal4), (void*)0xAE27289007417BE3ULL);
        Object_143F93C30_2 tLocal18;
        if (sub_0000000140739890(pLocal4, pLocal1))
        {
            void* pLocal5 = UISystem::GetPropertyStore();
            int nLocal6 = sub_0000000140558F30(pLocal5, (void*)0x25D52EF20E4035F9ULL);
            void* pLocal7 = sub_000000014039C750(nLocal6, 1);
            if (pArg1->p168 && pLocal7)
            {
                int nLocal8 = UnitGetMode((UNIT const*)pLocal7);
                if (nLocal8 != 12)
                {
                    void* pLocal9 = bcFromSeconds((void*)(long long)pArg1->n170);
                    void* pLocal10 = sub_0000000143F94260(pLocal4, g_00000001489D5C10);
                    void* pLocal11 = sub_000000014037A860(pLocal10, pLocal9);
                    if (sub_0000000143CA7020(pLocal11, pLocal1))
                    {
                        ((Interface_143F93C30*)pArg1->p168)->vf9(1);
                        ((Interface_143F93C30*)pArg1->p168)->vf10(1);
                    }
                }
                else
                {
                    ((Interface_143F93C30*)pArg1->p168)->vf9(1);
                    ((Interface_143F93C30*)pArg1->p168)->vf10(1);
                }
            }
            if (pArg1->p168 && sub_000000014040F370(pArg1->p168))
            {
                void* pLocal12 = sub_000000014037A6E0(pLocal4, pLocal1);
                Object_143F93C30_1 tLocal13;
                InlineString16(&tLocal13);
                void* pLocal14 = pArg1->p168;
                void* pLocal15 = bcToSeconds(pLocal12);
                void* pLocal16 = c_str(&pArg1->n178);
                void* pLocal17 = sub_00000001404109E0(&tLocal13, pLocal16, pLocal15);
                ((sub_00000001403C03E0_Pair*)pLocal17)->Make(&tLocal18);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal14, &tLocal18);
                FreeBuffer(*(Buffer*)(&tLocal13));
            }
        }
        else
        {
            sub_00000001404871B0(5);
            sub_0000000140348680(0);
            Object_143F93C30_4 tLocal19;
            *(Object_143F93C30_3*)(&tLocal18.n10) = *(Object_143F93C30_3*)sub_000000014035B680_Arg(&tLocal19, (void*)"ClosePanel", (void*)10);
            Object_143F93C30_5 tLocal20;
            *(Object_143F93C30_3*)(&tLocal18.n98) = *(Object_143F93C30_3*)sub_000000014035B680_Arg(&tLocal20, (void*)"PanelManager", (void*)12);
            *(Object_143F93C30_3*)(&tLocal18.n120) = *(Object_143F93C30_3*)(&tLocal18.n10);
            *(Object_143F93C30_3*)(&tLocal18.n1B0) = *(Object_143F93C30_3*)(&tLocal18.n98);
            Object_143F93C30_6 tLocal22;
            void* pLocal21 = sub_0000000140355A80((Object_140355A80*)(&tLocal22), (Object_140355A80_3*)(&tLocal18.n1B0), (Object_140355A80_4*)(&tLocal18.n120));
            UISystem::Broadcast(sub_0000000140390D80(pLocal21, (void*)"EndGameTimerPanel"));
            sub_0000000140356B90((Object_140356B90*)(&tLocal22));
        }
    }
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
}
