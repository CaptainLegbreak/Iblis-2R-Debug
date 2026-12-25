// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140680A10;
struct Object_14113DD30_2;
struct Object_141480510;
struct Object_141480510_1;
struct UNIT;
struct Object_14147EA60;
struct Object_14147EA60_1;
struct Object_14147EA60_2;
struct Object_14147EA60_3;
struct Object_14147EA60_4;
struct Object_14147EA60_5;
struct Object_14147EA60_6;
struct Object_14147EA60_7;
struct Object_14147EA60
{
    void* _unk0x00[2];
};
struct Object_14147EA60_1
{
    void* _unk0x00[2];
};
struct Object_14147EA60_2
{
    void* _unk0x00[12];
};
struct Object_14147EA60_3
{
    long long _unk0x00[8];
};
struct Object_14147EA60_4
{
    long long _unk0x00[36];
};
struct Object_14147EA60_5
{
    long long _unk0x00[36];
};
struct Object_14147EA60_6
{
    char _unk0x00[0x140];
    unsigned char n140;                 // 0x140
    char _unk0x141[0x11F];
    unsigned char n260;                 // 0x260
    char _unk0x261[0x7];
    unsigned char n268;                 // 0x268
    char _unk0x269[0x11F];
    unsigned char n388;                 // 0x388
};
struct Object_14147EA60_7
{
    char _unk0x00[0x30];
    unsigned char n30;                  // 0x30
};

struct Array_140572060
{
    ~Array_140572060();   // 0x0000000140572060
    void* _unk0x00[1];
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
extern char g_000000014AAD6370[];   // 0x000000014AAD6370
extern char g_000000014AAD64F0[];   // 0x000000014AAD64F0
extern char g_000000014AAD7390[];   // 0x000000014AAD7390
extern char g_000000014AAD8230[];   // 0x000000014AAD8230
void* c_str(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
int sub_000000014066A710(void*);   // 0x000000014066A710
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_00000001406E8600();   // 0x00000001406E8600
int sub_0000000140F4C250();   // 0x0000000140F4C250
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_000000014113DD30(void*, void*, Object_14113DD30_2*, unsigned char, unsigned char);   // 0x000000014113DD30
void UpdateIfNeeded();   // 0x000000014147E980
bool sub_000000014147FDC0(int, int, int, int, void*, int, void*, void*);   // 0x000000014147FDC0
bool sub_0000000141480510(int, int, Object_141480510*, int, Object_141480510_1*, void*);   // 0x0000000141480510
bool sub_0000000141481410(UNIT*);   // 0x0000000141481410
bool sub_00000001414814B0(void*, void*);   // 0x00000001414814B0
bool sub_0000000141481520(UNIT*, void*, unsigned char);   // 0x0000000141481520
void sub_0000000141481700(void*, void*, int, int, int, void**, void**);   // 0x0000000141481700
int sub_0000000141481810(UNIT*);   // 0x0000000141481810
int sub_0000000141481930(UNIT*);   // 0x0000000141481930
void* sub_000000014148CF30(void*, int);   // 0x000000014148CF30
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
unsigned char* sub_0000000142B78350();   // 0x0000000142B78350
int sub_0000000142B833C0(void*, void*, void*, int, void*, unsigned char);   // 0x0000000142B833C0
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x000000014147EA60
void sub_000000014147EA60(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4, void*, int nArg6)
{
    UpdateIfNeeded();
    void* pLocal1 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
    Object_14147EA60 tLocal2;
    sub_000000014113DD30(pLocal1, &tLocal2, (Object_14113DD30_2*)pArg1, 1, 0);
    Object_14147EA60_1 tLocal3;
    sub_000000014113DD30(pLocal1, &tLocal3, (Object_14113DD30_2*)pArg2, 1, 0);
    if (sub_000000014067AF70(&tLocal2) && sub_000000014067AF70(&tLocal3) && sub_00000001414814B0(pArg1, pArg2))
    {
        int nLocal4 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal2));
        int nLocal5 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal3));
        void* pLocal6 = sub_00000001416F7360(EntitySystem::GetInstance());
        Object_14147EA60_6* pLocal7 = (Object_14147EA60_6*)sub_000000014148CF30(pLocal6, nLocal5);
        Object_14147EA60_2 tLocal8;
        sub_00000001405715E0(&tLocal8);
        Object_14147EA60_3 tLocal10;
        unsigned char nLocal9 = (unsigned char)sub_0000000141480510(nLocal4, nLocal5, (Object_141480510*)pLocal7, nArg6, (Object_141480510_1*)(&tLocal10), &tLocal8);
        int nLocal11 = sub_0000000141481810((UNIT*)pArg2);
        int nLocal12 = sub_0000000141481930((UNIT*)pArg2);
        unsigned char nLocal13 = (unsigned char)sub_0000000141481410((UNIT*)pArg2);
        void* pLocal14;
        if (nArg3)
        {
            pLocal14 = nLocal13 ? (void*)g_000000014AAD6370 : (void*)g_000000014AAD8230;
        }
        else
        {
            int nLocal15 = sub_0000000140F4C250();
            pLocal14 = nLocal13 ? (void*)((Object_14147EA60_4*)g_000000014AAD64F0 + nLocal15) : (void*)((Object_14147EA60_5*)g_000000014AAD7390 + nLocal15);
        }
        void* pLocal16 = 0;
        void* pLocal17 = 0;
        bool nLocal18 = !nArg3;
        if (sub_0000000141481520((UNIT*)pArg1, pArg2, nArg3) && (!nArg3 || !pLocal7->n260) && (!nLocal18 || !pLocal7->n388))
        {
            void* pLocal19 = pLocal14;
            void* pLocal20 = nArg3 ? (void*)(&pLocal7->n140) : (void*)(&pLocal7->n268);
            sub_0000000141481700(pLocal20, pLocal19, nArg6, nLocal11, nLocal12, &pLocal16, &pLocal17);
        }
        if (!bcIsStrNullOrEmpty((char*)pLocal16))
        {
            if (!nLocal9)
            {
                LogWrite("AttackFX", 2, "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\HDOnly\\AttackFX.cpp", 374, "Creating spawn transform for attack result. This is not expected to happen often unless there is bad lag.\n");
                nLocal9 = (unsigned char)sub_000000014147FDC0(nLocal4, nLocal5, sub_000000014066A710((void*)""), nLocal4, pLocal7, nArg6, &tLocal10, &tLocal8);
            }
            if (nLocal9)
            {
                void* pLocal21 = sub_0000000142B78350();
                void* pLocal22 = c_str(&tLocal8);
                void* pLocal23 = pLocal16;
                sub_0000000142B833C0(pLocal21, pLocal23, &tLocal10, nLocal5, pLocal22, 1);
            }
        }
        if (!bcIsStrNullOrEmpty((char*)pLocal17))
        {
            sub_00000001406014D0(pLocal17, pArg2, 0, 0);
            sub_00000001406014D0(c_str(&((Object_14147EA60_7*)sub_00000001406E8600())->n30), pArg2, 0, 0);
        }
        ((Array_140572060*)(&tLocal8))->Array_140572060::~Array_140572060();
    }
    ((SharedRef_140679190*)(&tLocal3))->SharedRef_140679190::~SharedRef_140679190();
    ((SharedRef_140679190*)(&tLocal2))->SharedRef_140679190::~SharedRef_140679190();
}
