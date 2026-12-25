// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140354060;
struct Object_140355D20;
struct Object_140A26150;
struct Object_143E22610;
struct Object_143E22610_2;
struct Object_143E24D30;
struct Object_143E30FC0;
struct Object_143E23CF0;
struct Object_143E23CF0_1;
struct Object_143E23CF0_2;
struct Object_143E23CF0_3;
struct Object_143E23CF0_4;
struct Object_143E23CF0_5;
struct Object_143E23CF0
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x87];
    int nF8;                            // 0xF8
};
struct Object_143E23CF0_1
{
    int n00;                            // 0x00
    int _unk0x04;
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[4];
    unsigned char n30;                  // 0x30
    unsigned char _unk0x31;
    unsigned short _unk0x32;
    int _unk0x34;
    void* _unk0x38[5];
    unsigned char n60;                  // 0x60
    unsigned char _unk0x61;
    unsigned short _unk0x62;
    int _unk0x64;
    void* _unk0x68[11];
};
struct Object_143E23CF0_2
{
    void* _unk0x00[5];
};
struct Object_143E23CF0_3
{
    long long _unk0x00[12];
};
struct Object_143E23CF0_4
{
    void* _unk0x00[5];
};
struct Object_143E23CF0_5
{
    void* _unk0x00[5];
};

struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
extern char g_000000014896B033[];   // 0x000000014896B033
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403DC650(void*);   // 0x00000001403DC650
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
bool sub_00000001406085D0(void*, void*);   // 0x00000001406085D0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void* sub_0000000140F6A960(void*, void*, void*);   // 0x0000000140F6A960
void* sub_0000000141971D30(void*, void*);   // 0x0000000141971D30
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143E22610(Object_143E22610_2*, Object_143E22610*);   // 0x0000000143E22610
bool sub_0000000143E24D30(void*, void*, Object_143E24D30*);   // 0x0000000143E24D30
bool sub_0000000143E28CF0(void*, void*, void*, int);   // 0x0000000143E28CF0
void sub_0000000143E2C500(void*);   // 0x0000000143E2C500
void sub_0000000143E2D120(void*);   // 0x0000000143E2D120
void* sub_0000000143E30B30(void*);   // 0x0000000143E30B30
void sub_0000000143E30FC0(Object_143E30FC0*, void*);   // 0x0000000143E30FC0

// 0x0000000143E23CF0
void sub_0000000143E23CF0(Object_143E23CF0* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    LogWrite("\"bgs_client\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSLoginCallback.cpp", 316, "-- CAuthHandler::PostPollAccountLinkResponse error: %d body: `%s`", nArg2, sub_0000000143E30B30(&pArg1->n70));
    pArg1->nF8 = 0;
    Object_143E23CF0_1 tLocal1;
    sub_0000000143E2C500(&tLocal1);
    tLocal1.n00 = nArg2;
    unsigned char nLocal2 = 0;
    int nLocal3 = 0x3843;
    int nLocal4 = 0x3840;
    if (nArg2 == nLocal3)
    {
        tLocal1.n00 = 0;
        sub_0000000141971D30(&tLocal1.n30, (void*)"403");
        nLocal2 = 1;
    }
    else
    {
        if (nArg2 == nLocal4)
        {
            tLocal1.n00 = 0;
            sub_0000000141971D30(&tLocal1.n30, (void*)"400");
            nLocal2 = 1;
        }
        else
        {
            if (!nArg2)
            {
                tLocal1.n00 = 0;
                sub_0000000141971D30(&tLocal1.n30, (void*)"200");
                nLocal2 = 1;
            }
            else
            {
                tLocal1.n00 = 1;
                sub_0000000140387B90((LootFilterString*)(&tLocal1.n08), (void*)"Internal Error");
                sub_0000000141971D30(&tLocal1.n30, (void*)"500");
            }
        }
    }
    if (nLocal2)
    {
        Object_143E23CF0_2 tLocal5;
        unsigned char nLocal6;
        String_143E5C680(&tLocal5, (void const*)"application/json", (unsigned long long)Allocator_143E5C680(&nLocal6));
        unsigned char nLocal7 = (unsigned char)sub_0000000143E24D30(pArg4, &tLocal5, (Object_143E24D30*)(&tLocal1));
        FreeBuffer(*(Buffer*)(&tLocal5));
        if (nLocal7)
        {
            if (sub_00000001406085D0(&tLocal1.n30, (void*)"200") && sub_00000001406085D0(&tLocal1.n30, (void*)"500"))
            {
                Object_143E23CF0_3 tLocal8;
                sub_0000000140354060((Object_140354060*)(&tLocal8), 0, (void*)1024, 0);
                void* pLocal9 = &pArg1->n70;
                Object_143E23CF0_4 tLocal11;
                void* pLocal10 = sub_0000000140363840(sub_0000000140A26150((Object_140A26150*)pLocal9, &tLocal11));
                void* pLocal12 = sub_0000000143E30B30(&pArg1->n70);
                bool nLocal13 = !sub_00000001403DC650(sub_0000000140F6A960(&tLocal8, pLocal12, pLocal10));
                FreeBuffer(*(Buffer*)(&tLocal11));
                if (nLocal13)
                {
                    if (!sub_0000000143E28CF0(&tLocal8, (void*)"cause", &tLocal1.n60, 0))
                    {
                        tLocal1.n00 = 1;
                        sub_0000000140387B90((LootFilterString*)(&tLocal1.n08), (void*)"Failed to read all expected json values.");
                        sub_0000000141971D30(&tLocal1.n30, (void*)"500");
                    }
                }
                else
                {
                    tLocal1.n00 = 1;
                    sub_0000000140387B90((LootFilterString*)(&tLocal1.n08), (void*)"Failed to parse result.");
                    sub_0000000141971D30(&tLocal1.n30, (void*)"500");
                }
                sub_0000000140355D20((Object_140355D20*)(&tLocal8));
            }
        }
        else
        {
            sub_00000001404109E0(&tLocal1.n08, (void*)"Could not parse HTTP Result from header");
        }
    }
    void* pLocal14 = &pArg1->n70;
    Object_143E23CF0_5 tLocal15;
    unsigned char nLocal16;
    String_143E5C680(&tLocal15, g_000000014896B033, (unsigned long long)Allocator_143E5C680(&nLocal16));
    sub_0000000143E30FC0((Object_143E30FC0*)pLocal14, &tLocal15);
    FreeBuffer(*(Buffer*)(&tLocal15));
    sub_0000000143E22610((Object_143E22610_2*)pArg1, (Object_143E22610*)(&tLocal1));
    sub_0000000143E2D120(&tLocal1);
    ((SharedPtr_141472710*)pArg4)->SharedPtr_141472710::~SharedPtr_141472710();
}
