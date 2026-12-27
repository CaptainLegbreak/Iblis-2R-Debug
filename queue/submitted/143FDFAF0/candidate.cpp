// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140384160;
struct Object_140699A10;
struct Object_1415B02A0_1;
struct Object_1415D8460_1;
struct Object_14169F850;
struct Object_143CD5E70;
struct Object_143FE1120;
struct Object_143FE3490_2;
struct Object_143FDFAF0;
struct Object_143FDFAF0_1;
struct Object_143FDFAF0_2;
struct Object_143FDFAF0_3;
struct Object_143FDFAF0_4;
struct Object_143FDFAF0_3;
struct Object_143FDFAF0_6;
struct Object_143FDFAF0_7;
struct Object_143FDFAF0_8;
struct Object_143FDFAF0_9;
struct Object_143FDFAF0_10;
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_143FDFAF0
{
    long long _unk0x00[3];
};
struct Object_143FDFAF0_1
{
    char _unk0x00[0x1C0];
    int n1C0;                           // 0x1C0
    char _unk0x1C4[0x1C4];
    void* p388;                         // 0x388
    char _unk0x390[0x50];
    int n3E0;                           // 0x3E0
};
struct Object_143FDFAF0_2
{
    long long _unk0x00[5];
};
struct Object_143FDFAF0_3
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    int n14;                            // 0x14
    int n18;                            // 0x18
    char _unk0x1C[0xC];
};
struct Object_143FDFAF0_4
{
    void* _unk0x00[5];
};
struct Object_143FDFAF0_6
{
    long long _unk0x00[32];
};
struct Object_143FDFAF0_7
{
    long long _unk0x00[5];
};
struct Object_143FDFAF0_8
{
    long long _unk0x00[5];
};
struct Object_143FDFAF0_9
{
    void* p00;                          // 0x00
};
struct Object_143FDFAF0_10
{
    void* _unk0x00[2];
};
struct Interface_143FDFAF0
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
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
int sub_0000000140381040(char(&)[0x100], char const*, ...);   // 0x0000000140381040
void* sub_000000014040D1B0(void*, void*);   // 0x000000014040D1B0
void* sub_0000000140419150(void*, void*);   // 0x0000000140419150
void* bcToSeconds(void*);   // 0x000000014041FFC0
void* bcFromSeconds(void*);   // 0x000000014057FE30
void* sub_0000000140699A10(Object_140699A10*, void*);   // 0x0000000140699A10
void* FindTextBox(void*, void*);   // 0x000000014069D660
void* sub_00000001406A2C30(void*, void*);   // 0x00000001406A2C30
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void Update_1415B02A0(Object_1415B02A0_1*);   // 0x00000001415B02A0
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void* sub_000000014169D6C0(void*, void*);   // 0x000000014169D6C0
void* sub_000000014169F850(Object_14169F850*, void*);   // 0x000000014169F850
int sub_000000014376F4A0(void*, void*, int);   // 0x000000014376F4A0
void* bcToDateTime(void*, unsigned long long, int);   // 0x0000000143798610
void* sub_0000000143C5CE60();   // 0x0000000143C5CE60
void* sub_0000000143C5D5A0(void*);   // 0x0000000143C5D5A0
void sub_0000000143CAD270(void*);   // 0x0000000143CAD270
void* sub_0000000143CD5E70(Object_143CD5E70*);   // 0x0000000143CD5E70
int sub_0000000143F967C0(void*, void*, int, int, int);   // 0x0000000143F967C0
int sub_0000000143FE1120(Object_143FE1120*, void*);   // 0x0000000143FE1120
int sub_0000000143FE1870(void*);   // 0x0000000143FE1870
void sub_0000000143FE2920(void*, void*);   // 0x0000000143FE2920
// iblis: differs the types here are placeholders, and the code is the same
void sub_0000000143FE3490(Object_143FE3490_2*);   // 0x0000000143FE3490
void* sub_0000000143FE39D0(unsigned long long, unsigned long long, void*, void*);   // 0x0000000143FE39D0
bool sub_00000001458434D0(void*);   // 0x00000001458434D0
bool sub_0000000145843510(void*);   // 0x0000000145843510
bool sub_0000000145843550(void*);   // 0x0000000145843550

// 0x0000000143FDFAF0
void sub_0000000143FDFAF0(Object_143FDFAF0_1* pArg1)
{
    Object_143FDFAF0 tLocal1;
    sub_0000000143CD5E70((Object_143CD5E70*)(&tLocal1));
    switch (pArg1->n3E0)
    {
    case 2:
    {
            void* pLocal2;
        sub_0000000145843510(&pLocal2);
        if (pLocal2 != pArg1->p388)
        {
            pArg1->p388 = pLocal2;
            sub_0000000143FE3490((Object_143FE3490_2*)pArg1);
        }
        sub_0000000143FE2920(pArg1, &tLocal1);
        void* pLocal3 = sub_00000001406A2C30(pArg1, (void*)"RightArrowButton");
        if (pLocal3)
        {
            if (pArg1->n1C0 < sub_0000000143FE1120((Object_143FE1120*)pArg1, sub_0000000143C5D5A0(&tLocal1)))
            {
                ((Interface_143FDFAF0*)pLocal3)->vf10(1);
                ((Interface_143FDFAF0*)pLocal3)->vf9(1);
            }
            else
            {
                ((Interface_143FDFAF0*)pLocal3)->vf10(0);
                ((Interface_143FDFAF0*)pLocal3)->vf9(0);
            }
        }
        void* pLocal4 = sub_000000014169D6C0(pArg1, (void*)"SeasonDropdown");
        if (pLocal4)
        {
            Object_143FDFAF0_6 tLocal15 = {};
                Object_143FDFAF0_2 tLocal6;
            bool nLocal5 = pArg1->p388 == (void*)(unsigned long long)(unsigned int)sub_000000014376F4A0(sub_000000014169F850((Object_14169F850*)pLocal4, &tLocal6), 0, 10);
            FreeBuffer(*(Buffer*)(&tLocal6));
            if (nLocal5)
            {
                    void* pLocal7;
                if (sub_00000001458434D0(&pLocal7) && pLocal7 > (void*)0)
                {
                    void* pLocal8 = bcFromSeconds(pLocal7);
                    void* pLocal9 = pLocal8;
                        Object_143FDFAF0_4 tLocal10;
                        Object_143FDFAF0_3 tLocal11;
                    tLocal11 = *(Object_143FDFAF0_3*)bcToDateTime(&tLocal10, (unsigned long long)pLocal9, 0);
                    int nLocal12 = tLocal11.n10;
                    int nLocal13 = tLocal11.n14 + 1;
                    int nLocal14 = tLocal11.n18 + 0x76C;
                    sub_0000000143F967C0(&tLocal15, StrGetStringByKey(Object_140384160((void*)"LadderSeasonEndsMessage")), nLocal12, nLocal13, nLocal14);
                }
                else
                {
                    sub_000000014040D1B0(&tLocal15, StrGetStringByKey(Object_140384160((void*)"CurrentSeason")));
                }
            }
            else
            {
                int nLocal16 = *(int*)((char*)pArg1 + 904);
                void* pLocal17 = StrGetStringByKey(Object_140384160((void*)"NotCurrentSeason"));
                sub_0000000140381040(*(char(*)[0x100])&tLocal15, (char const*)pLocal17, nLocal16);
            }
                Object_143FDFAF0_7 tLocal18;
                unsigned char nLocal19;
            String_143E5C680(&tLocal18, &tLocal15, (unsigned long long)Allocator_143E5C680(&nLocal19));
            sub_0000000140699A10((Object_140699A10*)pLocal4, &tLocal18);
            FreeBuffer(*(Buffer*)(&tLocal18));
        }
        break;
    }
        void* pLocal21;
    case 1:
    {
        void* pLocal20 = FindTextBox(pArg1, (void*)"LadderCountdown");
        if (pLocal20 && sub_0000000145843550(&pLocal21))
        {
                Object_143FDFAF0_8 tLocal22;
            InlineString16(&tLocal22);
            Object_143FDFAF0_9 tLocal25 = {};
            void* pLocal23 = sub_0000000143C5CE60();
            void* pLocal24 = sub_0000000140419150(pLocal23, tLocal25.p00);
            void* pLocal26 = bcToSeconds(pLocal24);
            void* pLocal27 = pLocal21;
            sub_0000000143FE39D0((unsigned long long)pLocal27, (unsigned long long)pLocal26, (void*)"LadderSeasonCountdown", &tLocal22);
                Object_143FDFAF0_10 tLocal28;
            ((sub_00000001403C03E0_Pair*)(&tLocal22))->Make(&tLocal28);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal20, &tLocal28);
            FreeBuffer(*(Buffer*)(&tLocal22));
        }
        if (sub_0000000145843510(&pArg1->p388))
        {
            sub_0000000143FE3490((Object_143FE3490_2*)pArg1);
        }
        break;
    }
    case 0:
        if (sub_0000000145843550(&pLocal21))
        {
            pArg1->n3E0 = 1;
        }
    }
    sub_0000000143FE1870(pArg1);
    Update_1415B02A0((Object_1415B02A0_1*)pArg1);
    sub_0000000143CAD270(&tLocal1);
}
