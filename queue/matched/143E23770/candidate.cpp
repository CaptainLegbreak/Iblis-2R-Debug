// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140354060;
struct Object_140355D20;
struct Object_140A26150;
struct Object_143D12E80;
struct Object_143DAB030;
struct Object_143E24D30;
struct Object_143E30FC0;
struct String_140BBDA90;
struct Object_143E23770;
struct Object_143E23770_1;
struct Object_143E23770_2;
struct Object_143E23770_3;
struct Object_143E23770_4;
struct Object_143E23770_5;
struct Object_143E23770
{
    char _unk0x00[0x60];
    void* p60;                          // 0x60
    char _unk0x68[0x8];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x87];
    int nF8;                            // 0xF8
    char _unk0xFC[0x4];
    unsigned char n100;                 // 0x100
    char _unk0x101[0x557];
    unsigned char n658;                 // 0x658
    char _unk0x659[0x7];
    void* p660;                         // 0x660
};
struct Object_143E23770_1
{
    char _unk0x00[0x30];
    int n30;                            // 0x30
    char _unk0x34[0x4];
    unsigned char n38;                  // 0x38
    char _unk0x39[0x27];
    unsigned char n60;                  // 0x60
    char _unk0x61[0x7];
    unsigned char n68;                  // 0x68
    char _unk0x69[0x117];
    unsigned char n180;                 // 0x180
    char _unk0x181[0x37];
    unsigned char n1B8;                 // 0x1B8
    char _unk0x1B9[0x117];
    unsigned char n2D0;                 // 0x2D0
    char _unk0x2D1[0x117];
    unsigned char n3E8;                 // 0x3E8
    char _unk0x3E9[0x117];
    unsigned char n500;                 // 0x500
    char _unk0x501[0x3];
    unsigned char n504;                 // 0x504
    char _unk0x505[0xB];
    unsigned char n510;                 // 0x510
    char _unk0x511[0x117];
    unsigned char n628;                 // 0x628
    char _unk0x629[0x117];
    unsigned char n740;                 // 0x740
    char _unk0x741[0x3F];
};
struct Object_143E23770_2
{
    void* _unk0x00[5];
};
struct Object_143E23770_3
{
    void* _unk0x00[12];
};
struct Object_143E23770_4
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};
struct Object_143E23770_5
{
    void* _unk0x00[5];
};

struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
extern char g_000000014896B01F[];   // 0x000000014896B01F
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403DC650(void*);   // 0x00000001403DC650
void AssignFirst(String_140BBDA90*, String_140BBDA90 const*);   // 0x000000014040E400
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
bool sub_00000001404E7A20(void*, void*, void*, int);   // 0x00000001404E7A20
// iblis: differs the result is used here
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void* sub_0000000140F6A960(void*, void*, void*);   // 0x0000000140F6A960
bool sub_0000000142F33510(void*, void*, void*, int);   // 0x0000000142F33510
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
float sub_0000000143CABF20(void*);   // 0x0000000143CABF20
void* sub_0000000143D12E80(Object_143D12E80*);   // 0x0000000143D12E80
void AssignThird(String_140BBDA90*, String_140BBDA90 const*);   // 0x0000000143D13440
void* sub_0000000143DAB030(Object_143DAB030*, void*);   // 0x0000000143DAB030
bool sub_0000000143E24D30(void*, void*, Object_143E24D30*);   // 0x0000000143E24D30
bool sub_0000000143E28B20(void*, void*, void*, int);   // 0x0000000143E28B20
void sub_0000000143E2C4C0(void*);   // 0x0000000143E2C4C0
void sub_0000000143E2D0E0(void*);   // 0x0000000143E2D0E0
void sub_0000000143E2D340(void*, void*);   // 0x0000000143E2D340
void* sub_0000000143E30B30(void*);   // 0x0000000143E30B30
void sub_0000000143E30FC0(Object_143E30FC0*, void*);   // 0x0000000143E30FC0
void* sub_0000000144A3BB70(int);   // 0x0000000144A3BB70

// 0x0000000143E23770
void sub_0000000143E23770(Object_143E23770* pArg1, int nArg2, Object_143E23770_4* pArg3, void* pArg4)
{
    pArg1->nF8 = 0;
    Object_143E23770_1 tLocal1;
    sub_0000000143E2C4C0(&tLocal1.n30);
    tLocal1.n30 = nArg2;
    if (!nArg2)
    {
        Object_143E23770_2 tLocal2;
        unsigned char nLocal3;
        String_143E5C680(&tLocal2, (void const*)"application/json", (unsigned long long)Allocator_143E5C680(&nLocal3));
        unsigned char nLocal4 = (unsigned char)sub_0000000143E24D30(pArg4, &tLocal2, (Object_143E24D30*)(&tLocal1.n30));
        FreeBuffer(*(Buffer*)(&tLocal2));
        if (nLocal4)
        {
            Object_143E23770_3 tLocal5;
            sub_0000000140354060((Object_140354060*)(&tLocal5), 0, (void*)1024, 0);
            void* pLocal6 = &pArg1->n70;
            void* pLocal7 = sub_0000000140363840(sub_0000000140A26150((Object_140A26150*)pLocal6, &tLocal1));
            void* pLocal8 = sub_0000000143E30B30(&pArg1->n70);
            bool nLocal9 = !sub_00000001403DC650(sub_0000000140F6A960(&tLocal5, pLocal8, pLocal7));
            FreeBuffer(*(Buffer*)(&tLocal1));
            if (nLocal9)
            {
                unsigned char nLocal10 = 1;
                nLocal10 = (unsigned char)(nLocal10 & sub_00000001404E7A20(&tLocal5, (void*)"device_code", &tLocal1.n68, 0));
                nLocal10 = (unsigned char)(nLocal10 & sub_0000000143E28B20(&tLocal5, (void*)"user_code", &tLocal1.n180, 0));
                nLocal10 = (unsigned char)(nLocal10 & sub_00000001404E7A20(&tLocal5, (void*)"verification_uri", &tLocal1.n1B8, 0));
                nLocal10 = (unsigned char)(nLocal10 & sub_00000001404E7A20(&tLocal5, (void*)"verification_uri_with_code", &tLocal1.n2D0, 0));
                nLocal10 = (unsigned char)(nLocal10 & sub_00000001404E7A20(&tLocal5, (void*)"polling_uri", &tLocal1.n3E8, 0));
                nLocal10 = (unsigned char)(nLocal10 & sub_0000000142F33510(&tLocal5, (void*)"interval_seconds", &tLocal1.n500, 0));
                nLocal10 = (unsigned char)(nLocal10 & sub_0000000142F33510(&tLocal5, (void*)"expires_in_seconds", &tLocal1.n504, 0));
                tLocal1.n60 = nLocal10;
                if (!nLocal10)
                {
                    tLocal1.n30 = 1;
                    sub_0000000140387B90((LootFilterString*)(&tLocal1.n38), (void*)"Failed to read all expected json values.");
                }
            }
            else
            {
                tLocal1.n30 = 1;
                sub_0000000140387B90((LootFilterString*)(&tLocal1.n38), (void*)"Failed to parse result.");
            }
            sub_0000000140355D20((Object_140355D20*)(&tLocal5));
        }
    }
    else
    {
        int nLocal11 = pArg3->n18;
        void* pLocal12 = sub_0000000144A3BB70(nArg2);
        sub_00000001404109E0(&tLocal1.n38, (void*)"JSON error: %s (%d) token: %d", pLocal12, nArg2, nLocal11);
    }
    void* pLocal13 = &pArg1->n70;
    Object_143E23770_5 tLocal14;
    unsigned char nLocal15;
    String_143E5C680(&tLocal14, g_000000014896B01F, (unsigned long long)Allocator_143E5C680(&nLocal15));
    sub_0000000143E30FC0((Object_143E30FC0*)pLocal13, &tLocal14);
    FreeBuffer(*(Buffer*)(&tLocal14));
    LogWrite("BGSLoginCallback", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSLoginCallback.cpp", 242, "PostAccountLinkResponse(%u, \"%s\")", tLocal1.n30, c_str(&tLocal1.n38));
    if (!tLocal1.n30)
    {
        sub_0000000143D12E80((Object_143D12E80*)(&tLocal1.n510));
        AssignThird((String_140BBDA90*)(&tLocal1.n740), (String_140BBDA90 const*)(&tLocal1.n180));
        AssignFirst((String_140BBDA90*)(&tLocal1.n510), (String_140BBDA90 const*)(&tLocal1.n1B8));
        AssignFirst((String_140BBDA90*)(&tLocal1.n628), (String_140BBDA90 const*)(&tLocal1.n2D0));
        void* pLocal16 = pArg1->p60;
        sub_0000000143DAB030((Object_143DAB030*)pLocal16, &tLocal1.n510);
        pArg1->n658 = 1;
        sub_0000000143E2D340(&pArg1->n100, &tLocal1.n60);
        void* pLocal17 = (void*)TIME_GetNanoseconds();
        pArg1->p660 = pLocal17;
        sub_0000000143CABF20(&tLocal1.n510);
    }
    sub_0000000143E2D0E0(&tLocal1.n30);
    ((SharedPtr_141472710*)pArg4)->SharedPtr_141472710::~SharedPtr_141472710();
}
