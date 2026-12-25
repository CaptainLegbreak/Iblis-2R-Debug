// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140680A10;
struct Object_14113DD30_2;
struct UNIT;
struct Object_14147EF90;
struct Object_14147EF90_1;
struct Object_14147EF90_2;
struct Object_14147EF90_3;
struct Object_14147EF90_4;
struct Object_14147EF90
{
    void* _unk0x00[3];
};
struct Object_14147EF90_1
{
    void* _unk0x00[2];
};
struct Object_14147EF90_2
{
    char _unk0x00[0x18];
    unsigned char n18;                  // 0x18
    char _unk0x19[0x11F];
    unsigned char n138;                 // 0x138
};
struct Object_14147EF90_3
{
    void* _unk0x00[12];
};
struct Object_14147EF90_4
{
    long long _unk0x00[8];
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
extern char g_000000014AAD6130[];   // 0x000000014AAD6130
extern char g_000000014AAD6250[];   // 0x000000014AAD6250
void* c_str(void*);   // 0x000000014033DC20
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
long long sub_000000014040F3F0(char*);   // 0x000000014040F3F0
void* sub_00000001405715E0(void*);   // 0x00000001405715E0
void* sub_00000001406014D0(void*, void*, int, int);   // 0x00000001406014D0
int sub_000000014066A710(void*);   // 0x000000014066A710
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
void* sub_000000014067B010(void*);   // 0x000000014067B010
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_000000014107FCD0();   // 0x000000014107FCD0
void* sub_000000014113DD30(void*, void*, Object_14113DD30_2*, unsigned char, unsigned char);   // 0x000000014113DD30
bool sub_000000014147FDC0(int, int, int, int, void*, int, void*, void*);   // 0x000000014147FDC0
bool sub_0000000141481410(UNIT*);   // 0x0000000141481410
bool sub_00000001414814B0(void*, void*);   // 0x00000001414814B0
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

// 0x000000014147EF90
void sub_000000014147EF90(int nArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = (void*)sub_000000014040F3F0((char*)sub_000000014107FCD0());
    Object_14147EF90 tLocal2;
    sub_000000014113DD30(pLocal1, &tLocal2, (Object_14113DD30_2*)pArg2, 1, 0);
    Object_14147EF90_1 tLocal3;
    sub_000000014113DD30(pLocal1, &tLocal3, (Object_14113DD30_2*)pArg3, 1, 0);
    if (sub_000000014067AF70(&tLocal2) && sub_000000014067AF70(&tLocal3) && sub_00000001414814B0(pArg3, pArg2))
    {
        int nLocal4 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal3));
        int nLocal5 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(&tLocal2));
        void* pLocal6 = sub_00000001416F7360(EntitySystem::GetInstance());
        Object_14147EF90_2* pLocal7 = (Object_14147EF90_2*)sub_000000014148CF30(pLocal6, nLocal5);
        int nLocal8 = sub_0000000141481810((UNIT*)pArg2);
        int nLocal9 = sub_0000000141481930((UNIT*)pArg2);
        unsigned char nLocal10 = (unsigned char)sub_0000000141481410((UNIT*)pArg2);
        void* pLocal11 = 0;
        void* pLocal12 = 0;
        if (!pLocal7->n138)
        {
            int nLocal13 = nArg4;
            void* pLocal14 = nLocal10 ? (void*)g_000000014AAD6250 : (void*)g_000000014AAD6130;
            sub_0000000141481700(&pLocal7->n18, pLocal14, nLocal13, nLocal8, nLocal9, &pLocal11, &pLocal12);
        }
        Object_14147EF90_3 tLocal15;
        sub_00000001405715E0(&tLocal15);
        Object_14147EF90_4 tLocal17;
        unsigned char nLocal16 = (unsigned char)sub_000000014147FDC0(nArg1, nLocal5, sub_000000014066A710((void*)""), nLocal4, pLocal7, nArg4, &tLocal17, &tLocal15);
        if (nLocal16 && !bcIsStrNullOrEmpty((char*)pLocal11))
        {
            void* pLocal18 = sub_0000000142B78350();
            void* pLocal19 = c_str(&tLocal15);
            void* pLocal20 = pLocal11;
            sub_0000000142B833C0(pLocal18, pLocal20, &tLocal17, nLocal5, pLocal19, 1);
        }
        if (!bcIsStrNullOrEmpty((char*)pLocal12))
        {
            sub_00000001406014D0(pLocal12, pArg2, 0, 0);
        }
        ((Array_140572060*)(&tLocal15))->Array_140572060::~Array_140572060();
    }
    ((SharedRef_140679190*)(&tLocal3))->SharedRef_140679190::~SharedRef_140679190();
    ((SharedRef_140679190*)(&tLocal2))->SharedRef_140679190::~SharedRef_140679190();
}
