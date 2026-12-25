// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct D2RLoadingStrc;
struct D2UIWidgetStrc;
struct Object_140384160;
struct Object_1415B1220;
struct Object_1415D8460_1;
struct Object_1415D84B0_1;
struct Object_143FE3490_2;
struct Object_143FDF7F0;
struct Object_143FDF7F0_1;
struct Object_143FDF7F0_2;
struct Object_143FDF7F0_3;
struct Object_143FDF7F0_4;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143FDF7F0
{
    char _unk0x00[0x388];
    unsigned char n388;                 // 0x388
    char _unk0x389[0x27];
    void* p3B0;                         // 0x3B0
    char _unk0x3B8[0x28];
    int n3E0;                           // 0x3E0
};
struct Object_143FDF7F0_1
{
    long long _unk0x00[5];
};
struct Object_143FDF7F0_2
{
    void* _unk0x00[2];
};
struct Object_143FDF7F0_3
{
    void* _unk0x00[2];
};
struct Object_143FDF7F0_4
{
    void* _unk0x00[2];
};
struct Interface_143FDF7F0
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
    virtual void vf9(int);
    virtual void vf10(int);
};
struct Interface_143FDF7F0_1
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
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140336690();   // 0x0000000140336690
bool sub_0000000140336790();   // 0x0000000140336790
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* from_c_str(Object_140384160*, void*);   // 0x0000000140384160
bool sub_0000000140481490();   // 0x0000000140481490
void* sub_000000014069D660(void*, void*);   // 0x000000014069D660
void* sub_000000014072BA60(void*, void*);   // 0x000000014072BA60
void* sub_000000014074ADF0(void*, void*);   // 0x000000014074ADF0
bool sub_0000000140755210(long long, long long);   // 0x0000000140755210
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void OnOpened(D2RLoadingStrc*);   // 0x00000001415B05C0
void sub_00000001415B1220(Object_1415B1220*, void*);   // 0x00000001415B1220
void sub_00000001415B5F80(D2UIWidgetStrc*);   // 0x00000001415B5F80
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_00000001415D84B0(Object_1415D84B0_1*, void*);   // 0x00000001415D84B0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_0000000143C5CEE0(void*);   // 0x0000000143C5CEE0
void sub_0000000143C5CF20();   // 0x0000000143C5CF20
void* sub_0000000143C5D480();   // 0x0000000143C5D480
void sub_0000000143FE3490(Object_143FE3490_2*);   // 0x0000000143FE3490
bool sub_0000000145843510(void*);   // 0x0000000145843510
bool sub_0000000145843550(void*);   // 0x0000000145843550

// 0x0000000143FDF7F0
void sub_0000000143FDF7F0(Object_143FDF7F0* pArg1)
{
    if (sub_0000000145843510(&pArg1->n388))
    {
        void* pLocal1 = (void*)TIME_GetNanoseconds();
        void* pLocal2 = sub_0000000143C5D480();
        void* pLocal3 = sub_000000014037A6E0(pLocal1, pArg1->p3B0);
        if (sub_0000000140755210((long long)pLocal3, (long long)pLocal2))
        {
            pArg1->p3B0 = pLocal1;
            sub_0000000143C5CF20();
            sub_0000000143FE3490((Object_143FE3490_2*)pArg1);
        }
        if (sub_0000000140336690() || sub_0000000140481490())
        {
            void* pLocal4 = sub_000000014069D660(pArg1, (void*)"LadderTitle");
            void* pLocal5 = sub_000000014072BA60(pArg1, (void*)"LadderRefreshTooltip");
            if (pLocal4 && pLocal5)
            {
                Object_143FDF7F0_1 tLocal7;
                void* pLocal6 = sub_0000000143C5CEE0(&tLocal7);
                Object_143FDF7F0_2 tLocal8;
                ((sub_00000001403C03E0_Pair*)pLocal6)->Make(&tLocal8);
                sub_00000001415D8460((Object_1415D8460_1*)pLocal4, &tLocal8);
                FreeBuffer(*(Buffer*)(&tLocal7));
                Object_143FDF7F0_3 tLocal9;
                sub_00000001415B1220((Object_1415B1220*)pLocal5, sub_00000001415D84B0((Object_1415D84B0_1*)pLocal4, &tLocal9));
            }
        }
    }
    else
    {
        void* pLocal10 = sub_000000014074ADF0(pArg1, (void*)"LadderDisplay");
        if (pLocal10)
        {
            ((Interface_143FDF7F0*)pLocal10)->vf9(0);
            ((Interface_143FDF7F0*)pLocal10)->vf10(0);
        }
        void* pLocal11 = sub_000000014069D660(pArg1, (void*)"LadderCountdown");
        if (pLocal11)
        {
            ((Interface_143FDF7F0_1*)pLocal11)->vf9(1);
            ((Interface_143FDF7F0_1*)pLocal11)->vf10(1);
            void* pLocal12;
            if (sub_0000000145843550(&pLocal12))
            {
                pArg1->n3E0 = 1;
            }
            else
            {
                Object_143FDF7F0_4 tLocal13;
                from_c_str((Object_140384160*)(&tLocal13), StrGetStringByKey(Object_140384160((void*)"LadderSeasonNotStarted")));
                sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tLocal13);
                pArg1->n3E0 = 0;
            }
        }
    }
    if (sub_0000000140336790())
    {
        sub_00000001415B5F80((D2UIWidgetStrc*)pArg1);
    }
    OnOpened((D2RLoadingStrc*)pArg1);
}
