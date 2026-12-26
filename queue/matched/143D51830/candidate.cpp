// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct Object_140385960;
struct Object_1403A72B0;
struct Object_143C6D310;
struct Object_143C78BD0;
struct Object_143C81DF0_1;
struct Object_143D520A0;
struct Object_143D520A0_1;
struct Object_143D62FE0;
struct Object_143D63190;
struct sub_0000000143CA1600_Record;
struct Object_143D51830;
struct Object_143D51830_1;
struct Object_143D51830_2;
struct Object_143D51830_3;
struct Object_143D51830_4;
struct Object_143D51830_5;
struct Object_143D51830_6;
struct Object_143D51830_7;
struct Object_143D51830_8;
struct Object_143D51830_9;
struct Object_143D51830_10;
struct Object_143D51830_11;
struct Object_143D51830_12;
struct Object_143D62FE0
{
    Object_143D62FE0(void*&&, Object_143D51830*&&, void*, void*);   // 0x0000000143D62FE0
    Object_143D62FE0(const Object_143D62FE0&);
    void* _unk0x00[9];
};
struct Object_143D63190
{
    Object_143D63190(void*&&, Object_143D51830*&&, void*, void*, void*, void*);   // 0x0000000143D63190
    Object_143D63190(const Object_143D63190&);
    void* _unk0x00[14];
};
struct Value_140339790
{
    Value_140339790(void*);   // 0x0000000140339790
    // iblis: differs a constructor
    ~Value_140339790();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Value_1403353E0
{
    Value_1403353E0(void const*, unsigned long long);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Value_1403353E0();   // 0x0000000140335510
    // iblis: differs a destructor
    void* _unk0x00;
    char _unk0x08[32];
};
struct Object_143D51830
{
    Object_143D51830_1* p00;            // 0x00
};
struct Object_143D51830_1
{
    char _unk0x00[0xF0];
    unsigned char nF0;                  // 0xF0
};
struct Object_143D51830_2
{
    long long _unk0x00[5];
};
struct Object_143D51830_3
{
    long long _unk0x00[5];
};
struct Object_143D51830_4
{
    long long _unk0x00[5];
};
struct Object_143D51830_5
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_143D51830_6
{
    long long _unk0x00[5];
};
struct Object_143D51830_7
{
    long long _unk0x00[5];
};
struct Object_143D51830_8
{
    void* _unk0x00[2];
};
struct Object_143D51830_9
{
    long long _unk0x00[5];
};
struct Object_143D51830_10
{
    long long _unk0x00[5];
};
struct Object_143D51830_11
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
};
struct Object_143D51830_12
{
    char _unk0x00[0x510300];
    unsigned char n510300;
};

struct Callback_141086010
{
    ~Callback_141086010();   // 0x0000000143D6C4C0
    void* _unk0x00[1];
};
extern char g_000000014862F5B7[];   // 0x000000014862F5B7
extern char g_000000014862F5DB[];   // 0x000000014862F5DB
extern char g_000000014862F65F[];   // 0x000000014862F65F
extern char g_000000014862F67F[];   // 0x000000014862F67F
extern char g_000000014862F6FF[];   // 0x000000014862F6FF
extern char g_000000014B79E370[];   // 0x000000014B79E370
extern char g_000000014B79E4D0[];   // 0x000000014B79E4D0
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
bool sub_000000014034CF20(void*, void*);   // 0x000000014034CF20
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void* sub_0000000140385960(Object_140385960*);   // 0x0000000140385960
bool sub_00000001403A72B0(Object_1403A72B0*);   // 0x00000001403A72B0
void* Erase(void*, void*);   // 0x00000001403BFE60
void* Format(void*, void*, ...);   // 0x00000001404109E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C6D310(Object_143C6D310*, void*, unsigned char, unsigned char);   // 0x0000000143C6D310
void* sub_0000000143C78BD0(Object_143C78BD0*, void*, void*);   // 0x0000000143C78BD0
void* sub_0000000143C7D7D0(void*);   // 0x0000000143C7D7D0
void sub_0000000143C81DF0(Object_143C81DF0_1*, void*, void*);   // 0x0000000143C81DF0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
void* sub_0000000143D19440(void*);   // 0x0000000143D19440
void* sub_0000000143D19970(void*, void*);   // 0x0000000143D19970
void sub_0000000143D520A0(Object_143D520A0**, Object_143D520A0_1*, int);   // 0x0000000143D520A0
void sub_0000000143D59A20(void*, Object_143D62FE0);   // 0x0000000143D59A20
// iblis: differs an object is passed by value
void sub_0000000143D59C60(void*, Object_143D63190);   // 0x0000000143D59C60
// iblis: differs an object is passed by value
void* sub_0000000143D5EA80(void*);   // 0x0000000143D5EA80
void* sub_0000000143D65580(void*, void*);   // 0x0000000143D65580
void sub_0000000143D6C6A0(void*);   // 0x0000000143D6C6A0
void* sub_0000000143D73AB0(void*);   // 0x0000000143D73AB0
int sub_0000000143D74400(void*);   // 0x0000000143D74400
void* sub_0000000143D780E0(void*);   // 0x0000000143D780E0
void* sub_0000000143D78680(void*, int);   // 0x0000000143D78680
int sub_0000000143D786C0(void*);   // 0x0000000143D786C0
void* sub_0000000143D79200(void*);   // 0x0000000143D79200
bool sub_0000000143D7B1E0(void*);   // 0x0000000143D7B1E0
void* sub_0000000143D7B5F0(void*);   // 0x0000000143D7B5F0
void* sub_0000000143D7B7F0(void*);   // 0x0000000143D7B7F0
void* sub_0000000143D7BAC0(void*);   // 0x0000000143D7BAC0
void* sub_0000000143D7BBE0(void*);   // 0x0000000143D7BBE0
void* sub_0000000143D7BC70(void*);   // 0x0000000143D7BC70
void* sub_0000000143D7C470(void*, void*);   // 0x0000000143D7C470
void sub_0000000143D7C520(void*, int);   // 0x0000000143D7C520
void sub_0000000143D7C560(void*, void*);   // 0x0000000143D7C560
void* sub_0000000143D7CA60(void*);   // 0x0000000143D7CA60
void sub_00000001448C2D10(void*, void*, void*, void*, void*);   // 0x00000001448C2D10
void sub_00000001448C2E00(void*, void*, void*);   // 0x00000001448C2E00
void sub_0000000144B4C9B0(void*, void*);   // 0x0000000144B4C9B0
void sub_0000000144B96E10(void*, void*);   // 0x0000000144B96E10
void sub_0000000144C11540(void*);   // 0x0000000144C11540
void sub_0000000144C11590(void*);   // 0x0000000144C11590

// 0x0000000143D51830
void sub_0000000143D51830(Object_143D51830* pArg1, void* pArg2, void* pArg3, int nArg4, void* pArg5)
{
    int nLocal1 = 0;
    if (nArg4)
    {
        nLocal1 = 2;
    }
    else
    {
        if (!sub_0000000143D786C0(pArg5))
        {
            nLocal1 = 1;
        }
        else
        {
            unsigned char nLocal2 = 0;
            int nLocal3 = 0;
            for (; nLocal3 < sub_0000000143D786C0(pArg5); ++nLocal3)
            {
                void* pLocal4 = sub_0000000143D78680(pArg5, nLocal3);
                if (sub_000000014034CF20(sub_0000000143D7B5F0(pLocal4), pArg2))
                {
                    if (pArg1->p00)
                    {
                        void* pLocal5 = &pArg1->p00->nF0;
                        Object_143D51830_2 tLocal7;
                        void* pLocal6 = InlineString16(&tLocal7);
                        void* pLocal8 = c_str(pArg2);
                        Object_143D51830_3 tLocal10;
                        void* pLocal9 = c_str(sub_0000000143C78BD0((Object_143C78BD0*)pArg3, &tLocal10, g_000000014862F5B7));
                        void* pLocal11 = Format(pLocal6, (void*)"Find Channel %s[identity=%s]", pLocal9, pLocal8);
                        sub_0000000143C81DF0((Object_143C81DF0_1*)pLocal5, (void*)2, pLocal11);
                        FreeBuffer(*(Buffer*)(&tLocal10));
                        FreeBuffer(*(Buffer*)(&tLocal7));
                        void* pLocal12 = sub_0000000143D5EA80(pArg1->p00);
                        Object_143D51830_4 tLocal13;
                        sub_0000000144C11540(&tLocal13);
                        void* pLocal14 = sub_0000000143D7BAC0(&tLocal13);
                        if (pLocal14)
                        {
                            void* pLocal15 = sub_0000000143D7BBE0(pLocal14);
                            void* pLocal16 = sub_0000000143D7CA60(sub_0000000143D78680(pArg5, nLocal3));
                            sub_0000000144B96E10(pLocal15, pLocal16);
                            sub_0000000143D7C470(pLocal14, sub_0000000143D7B5F0(sub_0000000143D78680(pArg5, nLocal3)));
                            sub_0000000143D7C520(pLocal14, sub_0000000143D74400(pArg1->p00));
                            if (sub_00000001403A72B0((Object_1403A72B0*)pArg3))
                            {
                                void* pLocal17 = sub_0000000143D780E0(pLocal14);
                                sub_0000000143D7C560(pLocal17, g_000000014B79E4D0);
                                void* pLocal18 = sub_0000000143D19440(pLocal17);
                                void* pLocal19 = sub_0000000143C7D7D0(pArg3);
                                sub_0000000143D19970(pLocal18, pLocal19);
                            }
                        }
                        void* pLocal20 = sub_0000000143D7B7F0(&tLocal13);
                        void* pLocal21 = sub_0000000143D73AB0(pLocal12);
                        sub_0000000144B4C9B0(pLocal20, pLocal21);
                        Object_143D51830_5 tLocal22;
                        sub_0000000140385960((Object_140385960*)(&tLocal22));
                        tLocal22.n00 = 1;
                        void* pLocal23 = sub_00000001403A72B0((Object_1403A72B0*)pArg3) ? sub_0000000143C7D7D0(pArg3) : sub_0000000143D7BC70(pLocal4);
                        Erase(&tLocal22.n08, pLocal23);
                        Object_143D51830_6 tLocal24;
                        sub_0000000143D59A20(&tLocal24, Object_143D62FE0((void*)((void*)sub_0000000143D520A0), +pArg1, &tLocal22, g_000000014862F67F));
                        sub_00000001448C2E00(pLocal12, &tLocal13, &tLocal24);
                        ((Callback_141086010*)(&tLocal24))->Callback_141086010::~Callback_141086010();
                        sub_0000000140356AD0(&tLocal22);
                        sub_0000000144C11590(&tLocal13);
                    }
                    else
                    {
                        LogWrite("BGSChannelService", 5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSChannelService.cpp", 784, "m_bgsInterface has gone from non-null to null. Our memory has been overwritten or we are unsing uninitialized data.");
                        nLocal1 = 2;
                    }
                    nLocal2 = 1;
                    break;
                }
            }
            if (!nLocal2)
            {
                if (sub_0000000143D7B1E0(pArg5))
                {
                    if (pArg1->p00)
                    {
                        void* pLocal25 = sub_0000000143D5EA80(pArg1->p00);
                        Object_143D51830_7 tLocal26;
                        sub_0000000143D59C60(&tLocal26, Object_143D63190((void*)((void*)sub_0000000143D51830), +pArg1, pArg2, pArg3, g_000000014862F67F, g_000000014862F6FF));
                        Object_143D51830_8 tLocal28;
                        void* pLocal27 = &tLocal28;
                        void* pLocal29 = sub_0000000143D79200(pArg5);
                        void* pLocal30 = sub_0000000143D65580(pLocal27, &pLocal29);
                        void* pLocal31 = sub_0000000143D73AB0(pLocal25);
                        sub_00000001448C2D10(pLocal25, pLocal31, g_000000014B79E370, pLocal30, &tLocal26);
                        sub_0000000143D6C6A0(&tLocal26);
                    }
                    else
                    {
                        LogWrite("BGSChannelService", 5, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSChannelService.cpp", 804, "m_bgsInterface has gone from non-null to null. Our memory has been overwritten or we are unsing uninitialized data.");
                        nLocal1 = 2;
                    }
                }
                else
                {
                    nLocal1 = 1;
                }
            }
        }
    }
    if (nLocal1)
    {
        void* pLocal32 = &pArg1->p00->nF0;
        Object_143D51830_9 tLocal34;
        void* pLocal33 = InlineString16(&tLocal34);
        void* pLocal35 = c_str(pArg2);
        Object_143D51830_10 tLocal37;
        void* pLocal36 = c_str(sub_0000000143C78BD0((Object_143C78BD0*)pArg3, &tLocal37, g_000000014862F5DB));
        void* pLocal38 = Format(pLocal33, (void*)"Failed Create %s[identity=%s] due to %u (or no matching channel)", pLocal36, pLocal35, nArg4);
        sub_0000000143C81DF0((Object_143C81DF0_1*)pLocal32, (void*)2, pLocal38);
        FreeBuffer(*(Buffer*)(&tLocal37));
        FreeBuffer(*(Buffer*)(&tLocal34));
        Object_143D51830_11 tLocal39;
        sub_0000000140385960((Object_140385960*)(&tLocal39));
        unsigned char nLocal40;
        Erase(&tLocal39.n08, (void*)&(sub_00000001403A72B0((Object_1403A72B0*)pArg3) ? *(const Value_140339790*)(void*)&(const Value_140339790&)Value_140339790(sub_0000000143C7D7D0(pArg3)) : *(const Value_140339790*)(void*)&(const Value_1403353E0&)Value_1403353E0(g_000000014862F65F, (unsigned long long)Allocator_143E5C680(&nLocal40))));
        tLocal39.n00 = 1;
        void* pLocal41 = &((Object_143D51830_12*)sub_0000000143CA1600())->n510300;
        sub_0000000143C6D310((Object_143C6D310*)pLocal41, &tLocal39, 0, 0);
        sub_0000000140356AD0(&tLocal39);
    }
}
