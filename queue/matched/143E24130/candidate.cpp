// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Buffer;
struct LootFilterString;
struct Object_140354060;
struct Object_140355D20;
struct Object_14035E5A0;
struct Object_140A26150;
struct Object_143E24D30;
struct Object_143E29DF0;
struct Object_143E30FC0;
struct Object_143E24130;
struct Object_143E24130_1;
struct Object_143E24130_2;
struct Object_143E24130_3;
struct Object_143E24130_4;
struct Object_143E24130
{
    char _unk0x00[0x70];
    unsigned char n70;                  // 0x70
    char _unk0x71[0x87];
    int nF8;                            // 0xF8
    char _unk0xFC[0x56C];
    unsigned char n668;                 // 0x668
};
struct Object_143E24130_1
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x5F];
    unsigned char n90;                  // 0x90
    char _unk0x91[0x27];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x27];
    unsigned char nE0;                  // 0xE0
    char _unk0xE1[0x2F];
    unsigned char n110;                 // 0x110
    char _unk0x111[0x5F];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x57];
    unsigned char n1C8;                 // 0x1C8
    char _unk0x1C9[0x417];
};
struct Object_143E24130_2
{
    void* p00;                          // 0x00
};
struct Object_143E24130_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_143E24130_4
{
    char _unk0x00[0x18];
    int n18;                            // 0x18
};

struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
struct SharedPtr_141472710
{
    ~SharedPtr_141472710();   // 0x0000000140335530
    void* _unk0x00[1];
};
extern char g_000000014896AECF[];   // 0x000000014896AECF
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void String_143E5C680(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* c_str(void*);   // 0x000000014033DC20
void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
bool sub_0000000140357020(void**, void*);   // 0x0000000140357020
void* sub_00000001403574B0(void*);   // 0x00000001403574B0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
bool sub_000000014035E5A0(Object_14035E5A0*);   // 0x000000014035E5A0
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
void* sub_0000000140363840(void*);   // 0x0000000140363840
void* sub_0000000140387B90(LootFilterString*, void*);   // 0x0000000140387B90
bool sub_00000001403DC650(void*);   // 0x00000001403DC650
namespace GenericValue { 
int Size(void*);   // 0x00000001403DFD50
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_0000000140A26150(Object_140A26150*, void*);   // 0x0000000140A26150
void* sub_0000000140F68490(void*, int);   // 0x0000000140F68490
void* sub_0000000140F6A960(void*, void*, void*);   // 0x0000000140F6A960
void sub_0000000141035170(void*);   // 0x0000000141035170
void* sub_0000000141037060(void*, void*, void*);   // 0x0000000141037060
void* sub_00000001410370F0(void*, void*);   // 0x00000001410370F0
bool sub_000000014306B5E0(void*, void*, void*, int);   // 0x000000014306B5E0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
bool sub_0000000143E24D30(void*, void*, Object_143E24D30*);   // 0x0000000143E24D30
bool sub_0000000143E28CF0(void*, void*, void*, int);   // 0x0000000143E28CF0
bool sub_0000000143E28EC0(void*, void*, void*, int);   // 0x0000000143E28EC0
void* sub_0000000143E29DF0(Object_143E29DF0*, void*);   // 0x0000000143E29DF0
void sub_0000000143E2C310(void*);   // 0x0000000143E2C310
void sub_0000000143E2C350(void*);   // 0x0000000143E2C350
void sub_0000000143E2CF80(void*);   // 0x0000000143E2CF80
void sub_0000000143E2CFC0(void*);   // 0x0000000143E2CFC0
void sub_0000000143E2E1E0(void*, void*);   // 0x0000000143E2E1E0
void* sub_0000000143E30B30(void*);   // 0x0000000143E30B30
void sub_0000000143E30FC0(Object_143E30FC0*, void*);   // 0x0000000143E30FC0
void* sub_0000000144A3BB70(int);   // 0x0000000144A3BB70

// 0x0000000143E24130
void sub_0000000143E24130(Object_143E24130* pArg1, int nArg2, Object_143E24130_4* pArg3, void* pArg4, void* pArg5)
{
    pArg1->nF8 = 0;
    Object_143E24130_1 tLocal1;
    sub_0000000143E2C350(&tLocal1);
    tLocal1.n00 = nArg2;
    if (!nArg2)
    {
        unsigned char nLocal2;
        String_143E5C680(&tLocal1.n90, (void const*)"application/json", (unsigned long long)Allocator_143E5C680(&nLocal2));
        unsigned char nLocal3 = (unsigned char)sub_0000000143E24D30(pArg4, &tLocal1.n90, (Object_143E24D30*)(&tLocal1));
        FreeBuffer(*(Buffer*)(&tLocal1.n90));
        if (nLocal3)
        {
            sub_0000000140354060((Object_140354060*)(&tLocal1.n30), 0, (void*)1024, 0);
            void* pLocal4 = &pArg1->n70;
            void* pLocal5 = sub_0000000140363840(sub_0000000140A26150((Object_140A26150*)pLocal4, &tLocal1.nE0));
            void* pLocal6 = sub_0000000143E30B30(&pArg1->n70);
            bool nLocal7 = !sub_00000001403DC650(sub_0000000140F6A960(&tLocal1.n30, pLocal6, pLocal5));
            FreeBuffer(*(Buffer*)(&tLocal1.nE0));
            if (nLocal7)
            {
                unsigned char nLocal8 = 1;
                sub_00000001405715E0(&tLocal1.n110);
                nLocal8 = (unsigned char)(nLocal8 & sub_0000000143E28CF0(&tLocal1.n30, (void*)"challenge_id", &tLocal1.n110, 0));
                LogWrite("\"BGSLoginCallback\"", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\BGS\\BGSLoginCallback.cpp", 731, "GetLegalInfoResponse -- challenge_id: %s", c_str(&tLocal1.n110));
                void* pLocal9;
                void* pLocal10;
                sub_00000001403541B0(&pLocal9, (void**)sub_000000014035CE50(&tLocal1.n30, &pLocal10, (void*)"challenge"));
                void* pLocal12;
                void* pLocal11 = &pLocal12;
                void* pLocal13;
                if (sub_0000000140357020(&pLocal9, ((Object_143E24130_2*)sub_00000001403541B0((void**)pLocal11, (void**)View((Object_14035E5A0*)(&tLocal1.n30), &pLocal13)))->p00) && sub_000000014035E5A0((Object_14035E5A0*)(&((Object_143E24130_3*)sub_00000001403574B0(&pLocal9))->n10)))
                {
                    void* pLocal14 = &((Object_143E24130_3*)sub_00000001403574B0(&pLocal9))->n10;
                    void* pLocal16;
                    void* pLocal15 = sub_00000001410370F0(pLocal14, &pLocal16);
                    void* pLocal17;
                    sub_0000000141037060(pLocal15, &pLocal17, (void*)"inputs");
                    sub_0000000141035170(&pLocal16);
                    void* pLocal18 = &((Object_143E24130_3*)sub_00000001403574B0(&pLocal9))->n10;
                    void* pLocal20;
                    void* pLocal19 = sub_00000001410370F0(pLocal18, &pLocal20);
                    void* pLocal21;
                    sub_0000000141037060(pLocal19, &pLocal21, (void*)"legal_agreements");
                    sub_0000000141035170(&pLocal20);
                    void* pLocal23;
                    void* pLocal22 = &pLocal23;
                    void* pLocal26;
                    void* pLocal27;
                    void* pLocal24;
                    void* pLocal25;
                    if (sub_0000000140357020(&pLocal17, ((Object_143E24130_2*)sub_00000001403541B0((void**)pLocal22, (void**)View((Object_14035E5A0*)(&tLocal1.n30), &pLocal24)))->p00) && (pLocal25 = &pLocal26, sub_0000000140357020(&pLocal21, ((Object_143E24130_2*)sub_00000001403541B0((void**)pLocal25, (void**)View((Object_14035E5A0*)(&tLocal1.n30), &pLocal27)))->p00)))
                    {
                        unsigned int nLocal28 = 0;
                        while (nLocal28 < (unsigned int)GenericValue::Size(&((Object_143E24130_3*)sub_00000001403574B0(&pLocal17))->n10) && nLocal28 < (unsigned int)GenericValue::Size(&((Object_143E24130_3*)sub_00000001403574B0(&pLocal21))->n10))
                        {
                            sub_0000000143E2C310(&tLocal1.n170);
                            void* pLocal29 = &((Object_143E24130_3*)sub_00000001403574B0(&pLocal17))->n10;
                            nLocal8 &= sub_000000014306B5E0(sub_0000000140F68490(pLocal29, nLocal28), (void*)"input_id", &tLocal1.n170, 0);
                            void* pLocal30 = &((Object_143E24130_3*)sub_00000001403574B0(&pLocal21))->n10;
                            nLocal8 &= sub_0000000143E28EC0(sub_0000000140F68490(pLocal30, nLocal28), (void*)"url", &tLocal1.n1C8, 0);
                            void* pLocal31 = &pArg1->n668;
                            sub_0000000143E29DF0((Object_143E29DF0*)pLocal31, &tLocal1.n170);
                            ++nLocal28;
                            sub_0000000143E2CF80(&tLocal1.n170);
                        }
                    }
                    else
                    {
                        nLocal8 = 0;
                    }
                }
                else
                {
                    nLocal8 = 0;
                }
                if (!nLocal8)
                {
                    tLocal1.n00 = 1;
                    sub_0000000140387B90((LootFilterString*)(&tLocal1.n08), (void*)"Failed to read all expected json values.");
                }
                ((Array_140572060*)(&tLocal1.n110))->Array_140572060::~Array_140572060();
            }
            else
            {
                tLocal1.n00 = 1;
                sub_0000000140387B90((LootFilterString*)(&tLocal1.n08), (void*)"Failed to parse result.");
            }
            sub_0000000140355D20((Object_140355D20*)(&tLocal1.n30));
        }
    }
    else
    {
        int nLocal32 = pArg3->n18;
        void* pLocal33 = sub_0000000144A3BB70(nArg2);
        sub_00000001404109E0(&tLocal1.n08, (void*)"JSON error: %s (%d) token: %d", pLocal33, nArg2, nLocal32);
    }
    void* pLocal34 = &pArg1->n70;
    unsigned char nLocal35;
    String_143E5C680(&tLocal1.nB8, g_000000014896AECF, (unsigned long long)Allocator_143E5C680(&nLocal35));
    sub_0000000143E30FC0((Object_143E30FC0*)pLocal34, &tLocal1.nB8);
    FreeBuffer(*(Buffer*)(&tLocal1.nB8));
    sub_0000000143E2E1E0(pArg5, &tLocal1);
    sub_0000000143E2CFC0(&tLocal1);
    ((SharedPtr_141472710*)pArg4)->SharedPtr_141472710::~SharedPtr_141472710();
}
