// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101CA70;
struct Object_14101CB30;
struct Object_14327DCC0;
struct Object_14327DCC0_1;
struct Object_14337A040;
struct Object_14337A300;
struct Object_14339EF40;
struct Object_14339EFE0;
struct Object_1433791D0;
struct Object_1433791D0_1;
struct Object_1433791D0_2;
struct Object_1433791D0_3;
struct Object_1433791D0_4;
struct Object_1433791D0
{
    void* p00;                          // 0x00
    char _unk0x08[0x18];
    void* p20;                          // 0x20
    char _unk0x28[0x40];
    void* p68;                          // 0x68
    void* p70;                          // 0x70
    void* p78;                          // 0x78
    void* p80;                          // 0x80
    void* p88;                          // 0x88
    void* p90;                          // 0x90
    unsigned char n98;                  // 0x98
    char _unk0x99[0x2F];
    unsigned char nC8;                  // 0xC8
    char _unk0xC9[0x2F];
    unsigned char nF8;                  // 0xF8
    char _unk0xF9[0x77];
    unsigned char n170;                 // 0x170
    char _unk0x171[0x77];
    int n1E8;                           // 0x1E8
    char _unk0x1EC[0x4];
    unsigned char n1F0;                 // 0x1F0
    char _unk0x1F1[0x17F];
    unsigned char n370;                 // 0x370
    char _unk0x371[0x3F];
    unsigned char n3B0;                 // 0x3B0
    unsigned char n3B1;                 // 0x3B1
    unsigned char n3B2;                 // 0x3B2
};
struct Object_1433791D0_1
{
    char _unk0x00[0x4D0];
    unsigned char n4D0;                 // 0x4D0
    char _unk0x4D1[0x31F];
    unsigned char n7F0;                 // 0x7F0
    char _unk0x7F1[0x107];
    unsigned char n8F8;                 // 0x8F8
    char _unk0x8F9[0x107];
    unsigned char nA00;                 // 0xA00
};
struct Object_1433791D0_2
{
    unsigned char n00;                  // 0x00
};
struct Object_1433791D0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1433791D0_4
{
    void* p00;                          // 0x00
};

struct Object_143354920
{
    Object_143354920(void*, void*);   // 0x0000000143354920
    // iblis: differs structs passed by value are written the way the compiler passes them
    void* _unk0x00[1];
};
extern char g_00000001481AA370[];   // 0x00000001481AA370
extern char g_00000001481AA6E8[];   // 0x00000001481AA6E8
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014101CA70(Object_14101CA70*);   // 0x000000014101CA70
void* sub_000000014101CB30(Object_14101CB30*);   // 0x000000014101CB30
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
void* LogFmt(Object_14327DCC0*, Object_14327DCC0_1*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs it takes any number of arguments after these
void* sub_000000014337A040(Object_14337A040*, void*);   // 0x000000014337A040
void* sub_000000014337A300(Object_14337A300*, void*, void*, void*);   // 0x000000014337A300
void sub_000000014337A3E0(void*, void*, void*, void*);   // 0x000000014337A3E0
void* sub_000000014339EF40(Object_14339EF40*, void*);   // 0x000000014339EF40
void* sub_000000014339EFE0(Object_14339EFE0*, void*);   // 0x000000014339EFE0

// 0x00000001433791D0
void* sub_00000001433791D0(Object_1433791D0* pArg1, Object_1433791D0_1* pArg2)
{
    sub_000000014337A040((Object_14337A040*)pArg1, pArg2);
    pArg1->p00 = g_00000001481AA370;
    pArg1->p20 = g_00000001481AA6E8;
    pArg1->p68 = 0;
    pArg1->p70 = 0;
    pArg1->p78 = 0;
    pArg1->p80 = 0;
    pArg1->p88 = 0;
    pArg1->p90 = 0;
    ((Object_143354920*)(&pArg1->n98))->Object_143354920::Object_143354920(&pArg2->n7F0, &pArg2->n4D0);
    ((Object_143354920*)(&pArg1->nC8))->Object_143354920::Object_143354920(&pArg2->nA00, &pArg2->n4D0);
    sub_000000014337A3E0(&((Object_1433791D0_2*)(&pArg1->nF8))->n00, &pArg2->n8F8, &pArg1->n98, &pArg1->nC8);
    sub_000000014337A300((Object_14337A300*)(&((Object_1433791D0_3*)(&pArg1->n170))->n00), &pArg2->n8F8, &pArg1->n98, &pArg1->nC8);
    pArg1->n1E8 = 0;
    VectorConstructorIterator((long long)(&pArg1->n1F0), 48, 8, (void(*)(void*))sub_000000014101CA70);
    sub_000000014101CB30((Object_14101CB30*)(&pArg1->n370));
    pArg1->n3B0 = 0;
    pArg1->n3B1 = 0;
    pArg1->n3B2 = 0;
    void* pLocal1;
    sub_000000014339EFE0((Object_14339EFE0*)(&pArg1->nF8), &pLocal1);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        void* pLocal2;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal2), 2, (void*)"pm_dx12::CmdListImpl<struct pm_dx12::BundleCmdListTraits>::CmdListImpl", pLocal1, (void*)"Init graphics descriptor cache failed");
    }
    void* pLocal3;
    pLocal1 = ((Object_1433791D0_4*)sub_000000014339EF40((Object_14339EF40*)(&pArg1->n170), &pLocal3))->p00;
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        void* pLocal4;
        LogFmt((Object_14327DCC0*)pArg1, (Object_14327DCC0_1*)(&pLocal4), 2, (void*)"pm_dx12::CmdListImpl<struct pm_dx12::BundleCmdListTraits>::CmdListImpl", pLocal1, (void*)"Init compute descriptor cache failed");
    }
    return pArg1;
}
