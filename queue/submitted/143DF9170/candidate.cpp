// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143C8A6E0;
struct sub_0000000143CA1600_Record;
struct Object_143DF9170;
struct Object_143DF9170_1;
struct Object_143DF9170_2;
struct Object_143DF9170
{
    long long _unk0x00[36];
};
struct Object_143DF9170_1
{
    char _unk0x00[0x50D468];
    unsigned char n50D468;   // offset 50D468h
};
struct Object_143DF9170_2
{
};

struct Part_140335510
{
    Part_140335510(void*, void*);   // 0x00000001403353E0
    // iblis: differs a constructor
    void* aData[5];
};
struct Held_140335510
{
    ~Held_140335510();   // 0x0000000140335510
    Part_140335510 tPart;
};
struct Inner_141321170
{
    ~Inner_141321170();   // 0x0000000140386330
    void* _unk0x00[1];
};
extern char g_000000014883995F[];   // 0x000000014883995F
extern void* g_0000000149C7FB10;   // 0x0000000149C7FB10
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* c_str(void*);   // 0x000000014033DC20
int sub_0000000140367200(void*, void*);   // 0x0000000140367200
void* Object_140383FB0(void*, void*, void*);   // 0x0000000140383FB0
void* Format(void*, void*, ...);   // 0x00000001404109E0
void* bcStrNCopy(void*, unsigned long long, void*, void*);   // 0x0000000143776AD0
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450
void sub_0000000143C8A6E0(Object_143C8A6E0*, void*);   // 0x0000000143C8A6E0
sub_0000000143CA1600_Record* sub_0000000143CA1600();   // 0x0000000143CA1600
bool sub_0000000143E31150(void*);   // 0x0000000143E31150
bool sub_0000000143E31190(void*);   // 0x0000000143E31190
bool sub_0000000143E311D0(void*);   // 0x0000000143E311D0

// 0x0000000143DF9170
void sub_0000000143DF9170(void* pArg1, void* pArg2, unsigned long long nArg3)
{
    if (pArg2)
    {
        int nLocal1 = 0;
        int nLocal2 = 10;
        unsigned char nLocal10;
        unsigned char nLocal11;
        unsigned char nLocal9;
        do
        {
            Object_143DF9170 tLocal3;
            unsigned char nLocal4;
            Object_140383FB0(&tLocal3, g_000000014883995F, Allocator_143E5C680(&nLocal4));
            void* pLocal5 = (void*)TIME_GetNanoseconds();
            void* pLocal6 = &((Object_143DF9170_1*)sub_0000000143CA1600())->n50D468;
            sub_0000000143C8A6E0((Object_143C8A6E0*)pLocal6, &tLocal3);
            Format(&tLocal3, (void*)"%s%u", c_str(&tLocal3), pLocal5);
            Object_143DF9170_2 tLocal8 = {};
            int nLocal7 = sub_0000000140367200(&tLocal8, c_str(&tLocal3));
            Format(&tLocal3, (void*)"%s%u", g_0000000149C7FB10, nLocal7);
            bcStrNCopy(pArg2, nArg3, c_str(&tLocal3), (void*)256);
            ((Inner_141321170*)(&tLocal3))->Inner_141321170::~Inner_141321170();
        } while ((sub_0000000143E31150((void*)&(const Held_140335510&)Held_140335510{ Part_140335510(pArg2, Allocator_143E5C680(&nLocal9)) }) || sub_0000000143E31190((void*)&(const Held_140335510&)Held_140335510{ Part_140335510(pArg2, Allocator_143E5C680(&nLocal10)) }) || sub_0000000143E311D0((void*)&(const Held_140335510&)Held_140335510{ Part_140335510(pArg2, Allocator_143E5C680(&nLocal11)) })) && (++nLocal1, nLocal1 < nLocal2));
        unsigned char nLocal14;
        unsigned char nLocal12;
        unsigned char nLocal13;
        if (sub_0000000143E31150((void*)&(const Held_140335510&)Held_140335510{ Part_140335510(pArg2, Allocator_143E5C680(&nLocal12)) }) || sub_0000000143E31190((void*)&(const Held_140335510&)Held_140335510{ Part_140335510(pArg2, Allocator_143E5C680(&nLocal13)) }) || sub_0000000143E311D0((void*)&(const Held_140335510&)Held_140335510{ Part_140335510(pArg2, Allocator_143E5C680(&nLocal14)) }))
        {
            LogWrite("CreateGameRequest", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2BackendServices\\src\\NetworkState\\Requests\\CreateGameRequest.cpp", 276, "D2BackendServices: NetworkStateRequest: GenerateGameName has failed to create a game that was not profane or reserved. All %d tries have been exhausted.", nLocal2);
        }
    }
}
