// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Buffer;
struct Object_140356B90;
struct Object_140384160;
struct Object_140385CB0;
struct Object_1415D8460_1;
struct Object_14169BE10_1;
struct Object_14169E520;
struct Object_14169E980;
struct Object_14169F8A0;
struct Object_14169F9A0;
struct Object_14169AB50;
struct Object_14169AB50_1;
struct Object_14169AB50_2;
struct Object_14169AB50_3;
struct Object_14169AB50_4;
struct Object_14169AB50_5;
struct Object_14169AB50_6;
struct Object_14169AB50_7;
struct Object_14169AB50_8;
struct Object_14169AB50_9;
struct Object_14169AB50_10;
struct Object_14169AB50_11;
struct Object_14169AB50_12;
struct Object_14169AB50_13;
struct Object_14169AB50_14;
struct Object_14169AB50_15;
struct Str_14035B680
{
    Str_14035B680(void*, void*);   // 0x000000014035B680
    // iblis: differs a constructor
    long long a[17];
};
struct Eq_1403670A0
{
    bool Equals(const Str_14035B680&);   // 0x00000001403670A0
};
struct Msg0 { Eq_1403670A0 n00; };
struct Object_140384160
{
    Object_140384160(void*);   // 0x0000000140384160
    Object_140384160(const Object_140384160&);
    void* _unk0x00[2];
};
struct Object_14169AB50
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_14169AB50_1
{
    long long _unk0x00[18];
};
struct Object_14169AB50_2
{
    char _unk0x00[0x88];
    unsigned char n88;                  // 0x88
};
struct Object_14169AB50_3
{
    long long _unk0x00[18];
};
struct Object_14169AB50_4
{
    long long _unk0x00[5];
};
struct Object_14169AB50_5
{
    char _unk0x00[0x2A1];
    unsigned char n2A1;                 // 0x2A1
    char _unk0x2A2[0x12E];
    unsigned char n3D0;                 // 0x3D0
    char _unk0x3D1[0x17];
    void* p3E8;                         // 0x3E8
    void* p3F0;                         // 0x3F0
    char _unk0x3F8[0x8];
    void* p400;                         // 0x400
};
struct Object_14169AB50_6
{
    long long _unk0x00[5];
};
struct Object_14169AB50_7
{
    long long _unk0x00[5];
};
struct Object_14169AB50_8
{
    void* _unk0x00[2];
};
struct Object_14169AB50_9
{
    long long _unk0x00[5];
};
struct Object_14169AB50_10
{
    long long _unk0x00[36];
};
struct Object_14169AB50_11
{
    int n00;                            // 0x00
};
struct Object_14169AB50_12
{
    void* _unk0x00[3];
};
struct Object_14169AB50_13
{
    long long _unk0x00[5];
};
struct Object_14169AB50_14
{
    long long _unk0x00[18];
};
struct Object_14169AB50_15
{
    char _unk0x00[0x10];
    int n10;                            // 0x10
    char _unk0x14[0x6];
    unsigned char n1A;                  // 0x1A
};

struct Temp_140335510
{
    Temp_140335510(void*, void*);   // 0x00000001403353E0
    // iblis: differs a constructor
    ~Temp_140335510();   // 0x0000000140335510
    alignas(8) char aData[40];
};
struct Maker_14169F850
{
    Temp_140335510 Make();   // 0x000000014169F850
    // iblis: differs a constructor
};
Temp_140335510 Made_140339790(void*);   // 0x0000000140339790
// iblis: differs a constructor
struct sub_00000001403C03E0_Pair
{
    void* Make(void*);   // 0x00000001403C03E0
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
struct D2Array_14169EB90
{
    int& operator[](unsigned long long);   // 0x000000014169EB90
    void* _unk0x00[1];
};
extern char g_0000000145FBDF7A[];   // 0x0000000145FBDF7A
extern char g_0000000145FBDF7B[];   // 0x0000000145FBDF7B
extern char g_0000000145FBDF91[];   // 0x0000000145FBDF91
extern unsigned int g_0000000149A1D1F4;   // 0x0000000149A1D1F4
extern void* g_0000000149A1D1F8;   // 0x0000000149A1D1F8
extern char g_0000000149A1D200[];   // 0x0000000149A1D200
extern void* g_0000000149A1D270;   // 0x0000000149A1D270
extern void* g_0000000149A1D278;   // 0x0000000149A1D278
extern int g_0000000149A1D2C0;   // 0x0000000149A1D2C0
extern char g_0000000149A1D2C4[];   // 0x0000000149A1D2C4
extern unsigned long long g_000000014ABD6BF8;   // 0x000000014ABD6BF8
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* Name_143507760(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* InlineString16(void*);   // 0x0000000140339830
void* c_str(void*);   // 0x000000014033DC20
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_0000000140385CB0(Object_140385CB0*);   // 0x0000000140385CB0
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* Format(void*, void*, ...);   // 0x00000001404109E0
void* bcToSeconds(void*);   // 0x000000014041FFC0
void* sub_0000000140699530(void*);   // 0x0000000140699530
void* sub_0000000140699710(void*);   // 0x0000000140699710
void* sub_00000001408F4AF0(void*);   // 0x00000001408F4AF0
void* StrGetStringByKey(Object_140384160);   // 0x0000000140F44630
// iblis: differs an object is passed by value
void sub_000000014158FD60(void*);   // 0x000000014158FD60
void sub_0000000141590370(void*, void*, void*, unsigned char);   // 0x0000000141590370
void sub_00000001415D8460(Object_1415D8460_1*, void*);   // 0x00000001415D8460
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
void* sub_000000014169BE10(Object_14169BE10_1*, void*, void*, void*);   // 0x000000014169BE10
void sub_000000014169BF50(void*, void*);   // 0x000000014169BF50
void* sub_000000014169C530();   // 0x000000014169C530
void* sub_000000014169D1A0(void*, void*);   // 0x000000014169D1A0
void* sub_000000014169DCA0(void*, void*, void*, void*);   // 0x000000014169DCA0
void* sub_000000014169E520(Object_14169E520*, int, void*, int, int, void*, void*, void*, void*);   // 0x000000014169E520
void sub_000000014169E980(Object_14169E980*);   // 0x000000014169E980
void* sub_000000014169F4E0(void*);   // 0x000000014169F4E0
int sub_000000014169F8A0(Object_14169F8A0*);   // 0x000000014169F8A0
float sub_000000014169F9A0(Object_14169F9A0*);   // 0x000000014169F9A0
void sub_00000001416A02D0(void*, void*);   // 0x00000001416A02D0
void sub_00000001416A0380(void*, void*);   // 0x00000001416A0380
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C5C7F0(void*);   // 0x0000000143C5C7F0
bool sub_0000000143C5CB80(void*, void*);   // 0x0000000143C5CB80
void sub_0000000143C66DF0(void*, unsigned char);   // 0x0000000143C66DF0

struct Base_14169E520 { long long a[3]; };
struct Tail_14169D1A0 { long long n[119]; };
struct Request_14169E520 : Base_14169E520, Tail_14169D1A0 {};

// 0x000000014169AB50
void sub_000000014169AB50(Object_14169AB50_5* pArg1, Object_14169AB50_2* pArg2)
{
    bool nLocal1 = false;
    if (((Msg0*)pArg2)->n00.Equals(Str_14035B680((void*)"BugReportMessage", (void*)16)) && (((Eq_1403670A0*)&pArg2->n88)->Equals(Str_14035B680((void*)"SendReport", (void*)10))))
    {
        unsigned char nLocal7;
        Object_14169AB50_4 tLocal6;
        Name_143507760(&tLocal6, (void*)&(const Temp_140335510&)(pArg1->p3E8 ? ((Maker_14169F850*)pArg1->p3E8)->Make() : Temp_140335510(g_0000000145FBDF7A, Allocator_143E5C680(&nLocal7))));
        unsigned char nLocal9;
        Object_14169AB50_6 tLocal8;
        D2Value1414FAA90Strc(&tLocal8, (void*)&(const Temp_140335510&)(pArg1->p3F0 ? Made_140339790(sub_00000001408F4AF0(pArg1->p3F0)) : Temp_140335510(g_0000000145FBDF7B, Allocator_143E5C680(&nLocal9))));
        Object_14169AB50_7 tLocal10;
        sub_000000014169BE10((Object_14169BE10_1*)pArg1, &tLocal10, &tLocal6, &tLocal8);
        if (!sub_00000001403975D0(&tLocal10) && pArg1->p400)
        {
            void* pLocal11 = pArg1->p400;
            Object_14169AB50_8 tLocal12;
            ((sub_00000001403C03E0_Pair*)(&tLocal10))->Make(&tLocal12);
            sub_00000001415D8460((Object_1415D8460_1*)pLocal11, &tLocal12);
            FreeBuffer(*(Buffer*)(&tLocal10));
            FreeBuffer(*(Buffer*)(&tLocal8));
            FreeBuffer(*(Buffer*)(&tLocal6));
            return;
        }
        void* pLocal13 = (void*)TIME_GetNanoseconds();
        void* pLocal14 = sub_000000014037A6E0(pLocal13, (void*)g_000000014ABD6BF8);
        void* pLocal15 = bcToSeconds(pLocal14);
        if ((long long)pLocal15 < 10 && (long long)pLocal15 >= 0)
        {
            void* pLocal16 = (void*)(10 - (long long)pLocal15);
            Object_14169AB50_9 tLocal17;
            InlineString16(&tLocal17);
            Format(&tLocal17, StrGetStringByKey(Object_140384160((void*)"ReportTimeRemainingFormatString")), pLocal16);
            Object_14169AB50_10 tLocal18;
            sub_0000000140385CB0((Object_140385CB0*)(&tLocal18));
            void* pLocal19 = StrGetStringByKey(Object_140384160((void*)"strOk"));
            void* pLocal20 = c_str(&tLocal17);
            sub_0000000141590370(pLocal20, pLocal19, &tLocal18, 0);
            sub_0000000140356B90((Object_140356B90*)(&tLocal18));
            FreeBuffer(*(Buffer*)(&tLocal17));
            FreeBuffer(*(Buffer*)(&tLocal10));
            FreeBuffer(*(Buffer*)(&tLocal8));
            FreeBuffer(*(Buffer*)(&tLocal6));
            return;
        }
        int nLocal21 = 0;
        int nLocal22 = 6;
        if (pArg1->p3E8)
        {
            nLocal22 = ((Object_14169AB50_11*)&((D2Array_14169EB90*)g_0000000149A1D2C4)->operator[]((long long)sub_000000014169F8A0((Object_14169F8A0*)pArg1->p3E8)))->n00;
            switch (nLocal22)
            {
            case 9:
            {
                nLocal21 = 3;
                break;
            }
            case 2:
            case 3:
            case 8:
            {
                nLocal21 = g_0000000149A1D2C0;
            }
            }
        }
        LogWrite("\"ReportPanel\"", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2UI\\src\\BugPanel.cpp", 246, "Creating BackendRequestReportPlayer.");
        void* pLocal23 = g_0000000149A1D278;
        void* pLocal24 = g_0000000149A1D270;
        void* pLocal25 = c_str(&tLocal8);
        void* pLocal26 = g_0000000149A1D1F8;
        int nLocal27 = g_0000000149A1D1F4;
        Request_14169E520 aLocal28;
        sub_000000014169E520((Object_14169E520*)&aLocal28, nLocal27, pLocal26, nLocal22 - 1, nLocal21, pLocal25, g_0000000149A1D200, pLocal24, pLocal23);
        void* pLocal29 = pArg1;
        void* pLocal30 = (void*)sub_000000014169BF50;
        Object_14169AB50_12 tLocal32;
        sub_000000014169D1A0(&(Tail_14169D1A0&)aLocal28, sub_000000014169DCA0(&tLocal32, &pLocal30, &pLocal29, g_0000000145FBDF91));
        sub_0000000143C5C7F0(&aLocal28);
        Object_14169AB50_13 tLocal33;
        InlineString16(&tLocal33);
        if (sub_0000000143C5CB80((void*)(unsigned long long)g_0000000149A1D1F4, &tLocal33))
        {
            sub_0000000143C66DF0(&tLocal33, 0);
        }
        sub_000000014158FD60(StrGetStringByKey(Object_140384160((void*)"SubmittingReport")));
        void* pLocal34 = sub_000000014169C530();
        void* pLocal35 = sub_000000014169F4E0(pLocal34);
        sub_00000001416A02D0(pLocal35, &tLocal6);
        void* pLocal36 = sub_000000014169F4E0(pLocal34);
        sub_00000001416A0380(pLocal36, &tLocal8);
        sub_000000014169F9A0((Object_14169F9A0*)pLocal34);
        FreeBuffer(*(Buffer*)(&tLocal33));
        sub_000000014169E980((Object_14169E980*)&aLocal28);
        FreeBuffer(*(Buffer*)(&tLocal10));
        FreeBuffer(*(Buffer*)(&tLocal8));
        FreeBuffer(*(Buffer*)(&tLocal6));
    }
    else
    {
        if (((Msg0*)pArg2)->n00.Equals(Str_14035B680((void*)"InputMessage", (void*)12)) && pArg1->n2A1)
        {
            Object_14169AB50_15* pLocal39 = (Object_14169AB50_15*)sub_0000000140699530(pArg2);
            switch ((long long)sub_0000000140699710(&pArg2->n88))
            {
            case 2180753121668318612:
                if (!pLocal39->n10)
                {
                    if (!pLocal39->n1A)
                    {
                        pArg1->n3D0 = 1;
                    }
                    nLocal1 = 1;
                }
                break;
            case 5585374788786369472:
                if (!pLocal39->n10)
                {
                    pArg1->n3D0 = 0;
                    nLocal1 = 1;
                }
            }
        }
    }
    if (!nLocal1)
    {
        sub_00000001415F1B70(pArg1, pArg2);
    }
}
