// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140384120;
struct Object_140384120_1;
struct Object_142A4E230;
struct Object_142A4E230_1;
struct Object_142A4E230_2;
struct Object_142A4E230_3;
struct Object_142A4E230_4;
struct Object_142A4E230_5;
struct Object_142A4E230_6;
struct Object_142A4E230_7;
struct Object_142A4E230_8;
struct Object_142A4E230_9;
struct Object_140384120
{
    Object_140384120(Object_140384120_1*);   // 0x0000000140384120
    Object_140384120(const Object_140384120&);
    void* _unk0x00[2];
};
struct Object_142A4E230
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_142A4E230_1
{
    long long _unk0x00[12];
};
struct Object_142A4E230_2
{
    void* _unk0x00[3];
};
struct Object_142A4E230_3
{
    void* _unk0x00[3];
};
struct Object_142A4E230_4
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_142A4E230_5
{
    int n00;                            // 0x00
    int n04;                            // 0x04
};
struct Object_142A4E230_6
{
    void* _unk0x00[3];
};
struct Object_142A4E230_7
{
    void* _unk0x00[3];
};
struct Object_142A4E230_8
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                  // 0x10
};
struct Object_142A4E230_9
{
    int n00;                            // 0x00
};

struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
void* Allocator_143E5C680(void*);   // 0x0000000140335370
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* c_str(void*);   // 0x000000014033DC20
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void* sub_00000001408FC0C0(void*, void*, void*);   // 0x00000001408FC0C0
void* sub_0000000140BC8B50(void*, void*);   // 0x0000000140BC8B50
void* sub_000000014105ECA0(void*, int);   // 0x000000014105ECA0
bool sub_00000001410EF0B0(void*, int);   // 0x00000001410EF0B0
bool sub_0000000141254C90(void*, int);   // 0x0000000141254C90
bool sub_0000000141255070(void*, int);   // 0x0000000141255070
void* sub_000000014128E820(void*, int);   // 0x000000014128E820
bool sub_000000014149B1E0(void*, void*);   // 0x000000014149B1E0
void* sub_000000014149C160();   // 0x000000014149C160
void sub_000000014149CD60(void*, void*);   // 0x000000014149CD60
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
bool sub_00000001417B1D40(void*);   // 0x00000001417B1D40
int sub_00000001417B1E20(void*);   // 0x00000001417B1E20
bool sub_00000001417B7B40(void*, int);   // 0x00000001417B7B40
void* sub_0000000142A8B060(void*, int);   // 0x0000000142A8B060
bool sub_0000000142A8D960(void*, int);   // 0x0000000142A8D960
bool sub_0000000142A8D9C0(void*, int);   // 0x0000000142A8D9C0
bool sub_0000000142A8DA20(void*, int);   // 0x0000000142A8DA20
bool sub_0000000142A8DA80(void*, int);   // 0x0000000142A8DA80
bool sub_0000000142A8DB40(void*, int);   // 0x0000000142A8DB40
bool sub_0000000142A8DC60(void*, int);   // 0x0000000142A8DC60
bool sub_0000000142A8DCC0(void*, int);   // 0x0000000142A8DCC0
bool sub_0000000142A8DDC0(void*, int);   // 0x0000000142A8DDC0
void sub_0000000142A9E9D0(void*, Object_140384120);   // 0x0000000142A9E9D0
// iblis: differs an object is passed by value
void* sub_0000000142AA1050(void*);   // 0x0000000142AA1050
void sub_0000000142AA16F0(void*);   // 0x0000000142AA16F0
void sub_0000000142AAEBF0(void*, void*);   // 0x0000000142AAEBF0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000142A4E230
void sub_0000000142A4E230(void* pArg1)
{
    void* pLocal1 = sub_00000001416F7360(EntitySystem::GetInstance());
    LogWrite("Streaming", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\streaming_components.cpp", 863, "================ STREAMING REPORT ================");
    void* pLocal2 = pArg1;
    Object_142A4E230* pLocal3 = (Object_142A4E230*)sub_0000000140689B60(pLocal2);
    void* pLocal4 = sub_000000014068AEE0(pLocal2);
    for (; pLocal3 != pLocal4; pLocal3 = (Object_142A4E230*)(&pLocal3->n04))
    {
        int nLocal5 = pLocal3->n00;
        unsigned char nLocal7;
        Object_142A4E230_1 tLocal6;
        sub_00000001408FC0C0(&tLocal6, (void*)"unknown", Allocator_143E5C680(&nLocal7));
        if (sub_00000001417B7B40(pLocal1, nLocal5))
        {
            sub_0000000140BC8B50(&tLocal6, (void*)"<root>");
        }
        else
        {
            void* pLocal8 = sub_000000014105ECA0(pLocal1, nLocal5);
            Object_142A4E230_5 tLocal14;
            if (pLocal8)
            {
                void* pLocal9 = sub_000000014149C160();
                void* pLocal10 = pLocal9;
                Object_142A4E230_2 tLocal11;
                sub_0000000142AAEBF0(pLocal10, &tLocal11);
                Object_142A4E230_3 tLocal12;
                sub_000000014149CD60(pLocal10, &tLocal12);
                for (; sub_000000014149B1E0(&tLocal11, &tLocal12); sub_0000000142AA16F0(&tLocal11))
                {
                    Object_142A4E230_4* pLocal13 = (Object_142A4E230_4*)sub_0000000142AA1050(&tLocal11);
                    if (pLocal13->n10 == sub_00000001417B1D40(pLocal8))
                    {
                        sub_0000000142A9E9D0(&tLocal6, Object_140384120((Object_140384120_1*)(&pLocal13->n00)));
                        sub_000000014033D8E0(&tLocal6, (void*)": ");
                    }
                }
                if (sub_00000001403975D0(&tLocal6))
                {
                    sub_0000000140BC8B50(&tLocal6, (void*)"<unknown part>: ");
                }
                tLocal14.n00 = sub_00000001417B1E20(pLocal8);
                int nLocal15;
                if ((char)(*(unsigned char*)((char*)&tLocal14 + 0)) != 32)
                {
                    nLocal15 = (char)(*(unsigned char*)((char*)&tLocal14 + 0));
                }
                else
                {
                    nLocal15 = 0;
                }
                unsigned char aLocal16[4];
                aLocal16[0] = *(unsigned char*)((char*)&nLocal15 + 0);
                int nLocal17;
                if ((char)(*(unsigned char*)((char*)&tLocal14 + 1)) != 32)
                {
                    nLocal17 = (char)(*(unsigned char*)((char*)&tLocal14 + 1));
                }
                else
                {
                    nLocal17 = 0;
                }
                aLocal16[1] = *(unsigned char*)((char*)&nLocal17 + 0);
                int nLocal18;
                if ((char)(*(unsigned char*)((char*)&tLocal14 + 2)) != 32)
                {
                    nLocal18 = (char)(*(unsigned char*)((char*)&tLocal14 + 2));
                }
                else
                {
                    nLocal18 = 0;
                }
                aLocal16[2] = *(unsigned char*)((char*)&nLocal18 + 0);
                aLocal16[3] = 0;
                sub_000000014033D8E0(&tLocal6, aLocal16);
            }
            else
            {
                void* pLocal19 = sub_000000014128E820(pLocal1, nLocal5);
                if (pLocal19)
                {
                    void* pLocal20 = sub_000000014149C160();
                    void* pLocal21 = pLocal20;
                    Object_142A4E230_6 tLocal22;
                    sub_0000000142AAEBF0(pLocal21, &tLocal22);
                    Object_142A4E230_7 tLocal23;
                    sub_000000014149CD60(pLocal21, &tLocal23);
                    for (; sub_000000014149B1E0(&tLocal22, &tLocal23); sub_0000000142AA16F0(&tLocal22))
                    {
                        Object_142A4E230_8* pLocal24 = (Object_142A4E230_8*)sub_0000000142AA1050(&tLocal22);
                        if (pLocal24->n10 == sub_00000001417B1D40(pLocal19))
                        {
                            sub_0000000142A9E9D0(&tLocal6, Object_140384120((Object_140384120_1*)(&pLocal24->n00)));
                            sub_000000014033D8E0(&tLocal6, (void*)": ");
                        }
                    }
                    if (sub_00000001403975D0(&tLocal6))
                    {
                        sub_0000000140BC8B50(&tLocal6, (void*)"<unknown part>: ");
                    }
                    tLocal14.n04 = sub_00000001417B1E20(pLocal19);
                    int nLocal25;
                    if ((char)(*(unsigned char*)((char*)&tLocal14 + 4)) != 32)
                    {
                        nLocal25 = (char)(*(unsigned char*)((char*)&tLocal14 + 4));
                    }
                    else
                    {
                        nLocal25 = 0;
                    }
                    unsigned char aLocal26[4];
                    aLocal26[0] = *(unsigned char*)((char*)&nLocal25 + 0);
                    int nLocal27;
                    if ((char)(*(unsigned char*)((char*)&tLocal14 + 5)) != 32)
                    {
                        nLocal27 = (char)(*(unsigned char*)((char*)&tLocal14 + 5));
                    }
                    else
                    {
                        nLocal27 = 0;
                    }
                    aLocal26[1] = *(unsigned char*)((char*)&nLocal27 + 0);
                    int nLocal28;
                    if ((char)(*(unsigned char*)((char*)&tLocal14 + 6)) != 32)
                    {
                        nLocal28 = (char)(*(unsigned char*)((char*)&tLocal14 + 6));
                    }
                    else
                    {
                        nLocal28 = 0;
                    }
                    aLocal26[2] = *(unsigned char*)((char*)&nLocal28 + 0);
                    aLocal26[3] = 0;
                    sub_000000014033D8E0(&tLocal6, aLocal26);
                    sub_000000014033D8E0(&tLocal6, (void*)"{attachment}");
                }
            }
        }
        sub_000000014033DA40(&tLocal6, (void*)"\tModel: %s\n", sub_0000000142A8DB40(pLocal1, nLocal5) ? (void*)"true" : (void*)"false");
        sub_000000014033DA40(&tLocal6, (void*)"\tSkeleton: %s\n", sub_0000000142A8DCC0(pLocal1, nLocal5) ? (void*)"true" : (void*)"false");
        sub_000000014033DA40(&tLocal6, (void*)"\tAnimState: %s\n", sub_0000000142A8DDC0(pLocal1, nLocal5) ? (void*)"true" : (void*)"false");
        sub_000000014033DA40(&tLocal6, (void*)"\tVfx: %s\n", sub_0000000141255070(pLocal1, nLocal5) ? (void*)"true" : (void*)"false");
        sub_000000014033DA40(&tLocal6, (void*)"\tCloth: %s\n", sub_0000000142A8DA20(pLocal1, nLocal5) ? (void*)"true" : (void*)"false");
        sub_000000014033DA40(&tLocal6, (void*)"\tPartialRagdoll: %s\n", sub_0000000142A8DA80(pLocal1, nLocal5) ? (void*)"true" : (void*)"false");
        sub_000000014033DA40(&tLocal6, (void*)"\tVariant: %s\n", sub_0000000142A8D9C0(pLocal1, nLocal5) ? (void*)"true" : (void*)"false");
        sub_000000014033DA40(&tLocal6, (void*)"\tUnitNotReady: %s\n", sub_0000000142A8D960(pLocal1, nLocal5) ? (void*)"true" : (void*)"false");
        sub_000000014033DA40(&tLocal6, (void*)"\tPhysicsBody: %s\n", sub_0000000141254C90(pLocal1, nLocal5) ? (void*)"true" : (void*)"false");
        sub_000000014033DA40(&tLocal6, (void*)"\tPrefab: %s\n", sub_0000000142A8DC60(pLocal1, nLocal5) ? (void*)"true" : (void*)"false");
        sub_000000014033DA40(&tLocal6, (void*)"\tStreaming Tag Count: %d", sub_00000001410EF0B0(pLocal1, nLocal5) ? ((Object_142A4E230_9*)sub_0000000142A8B060(pLocal1, nLocal5))->n00 : 0);
        LogWrite("Streaming", 1, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Glue\\src\\streaming_components.cpp", 927, (char const*)c_str(&tLocal6));
        ((Array_140572060*)(&tLocal6))->Array_140572060::~Array_140572060();
    }
}
