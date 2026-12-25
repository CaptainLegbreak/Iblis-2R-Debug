// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140354060;
struct Object_140355D20;
struct Object_140A26150;
struct Object_143E24D30;
struct Object_143E247C0;
struct Object_143E247C0_1;
struct Object_143E247C0_2;
struct Object_143E247C0_3;
struct Object_143E247C0_4;
struct Object_143E247C0
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x87];
    int nF8;                            // 0xF8
};
struct Object_143E247C0_1
{
    int n00;                            // 0x00
    int _unk0x04;
    unsigned char n08;                  // 0x08
    unsigned char _unk0x09;
    unsigned short _unk0x0A;
    int _unk0x0C;
    void* _unk0x10[4];
};
struct Object_143E247C0_2
{
    void* _unk0x00[5];
};
struct Object_143E247C0_3
{
    long long _unk0x00[12];
};
struct Object_143E247C0_4
{
    void* _unk0x00[5];
};

struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403DC650(void*);   // 0x00000001403DC650
unsigned char sub_00000001404E7BF0(void*, void*, bool*, int);   // 0x00000001404E7BF0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void sub_0000000140C8D7C0(void*, int);   // 0x0000000140C8D7C0
void* sub_0000000140F6A960(void*, void*, void*);   // 0x0000000140F6A960
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143E24D30(void*, void*, Object_143E24D30*);   // 0x0000000143E24D30
float sub_0000000143E2D160(void*);   // 0x0000000143E2D160
void* sub_0000000143E30B30(void*);   // 0x0000000143E30B30
void* First_14107D940(void*);   // 0x0000000144A3F640

// 0x0000000143E247C0
void sub_0000000143E247C0(Object_143E247C0* pArg1, int nArg2, void* pArg3, void* pArg4, void* pArg5)
{
    pArg1->nF8 = 0;
    Object_143E247C0_1 tLocal1;
    First_14107D940(&tLocal1);
    tLocal1.n00 = nArg2;
    LogWrite("\"BGSLoginCallback\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSLoginCallback.cpp", 846, "OnPlatformPostLegalFormsResponse(%u)", nArg2);
    if (!nArg2)
    {
        Object_143E247C0_2 tLocal2;
        unsigned char nLocal3;
        String_143E5C680(&tLocal2, (void const*)"application/json", (unsigned long long)Allocator_143E5C680(&nLocal3));
        unsigned char nLocal4 = (unsigned char)sub_0000000143E24D30(pArg4, &tLocal2, (Object_143E24D30*)(&tLocal1));
        FreeBuffer(*(Buffer*)(&tLocal2));
        if (nLocal4)
        {
            Object_143E247C0_3 tLocal5;
            sub_0000000140354060((Object_140354060*)(&tLocal5), 0, (void*)1024, 0);
            void* pLocal6 = &pArg1->n70;
            Object_143E247C0_4 tLocal8;
            void* pLocal7 = sub_0000000140363840(sub_0000000140A26150((Object_140A26150*)pLocal6, &tLocal8));
            void* pLocal9 = sub_0000000143E30B30(&pArg1->n70);
            bool nLocal10 = !sub_00000001403DC650(sub_0000000140F6A960(&tLocal5, pLocal9, pLocal7));
            FreeBuffer(*(Buffer*)(&tLocal8));
            if (nLocal10)
            {
                unsigned char nLocal11 = 1;
                bool nLocal12 = 0;
                nLocal11 = (unsigned char)(nLocal11 & sub_00000001404E7BF0(&tLocal5, (void*)"done", &nLocal12, 0));
                if (!nLocal11)
                {
                    tLocal1.n00 = 1;
                    sub_0000000140387B90((LootFilterString*)(&tLocal1.n08), (void*)"Failed to read all expected json values.");
                }
            }
            else
            {
                tLocal1.n00 = 1;
                sub_0000000140387B90((LootFilterString*)(&tLocal1.n08), (void*)"Failed to parse result.");
            }
            sub_0000000140355D20((Object_140355D20*)(&tLocal5));
        }
    }
    sub_0000000140C8D7C0(pArg5, tLocal1.n00);
    sub_0000000143E2D160(&tLocal1);
    ((SharedPtr_141472710*)pArg4)->SharedPtr_141472710::~SharedPtr_141472710();
}
