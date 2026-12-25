// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14101CA70;
struct Object_1433795D0;
struct Object_1433795D0_1;
struct Object_1433795D0_2;
struct Object_1433795D0_3;
struct Object_1433795D0_4;
struct Object_1433795D0_5;
struct Object_1433795D0_6;
struct Object_1433795D0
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
    char _unk0x99[0x1F];
    unsigned char nB8;                  // 0xB8
    char _unk0xB9[0x1F];
    unsigned char nD8;                  // 0xD8
    char _unk0xD9[0x77];
    unsigned char n150;                 // 0x150
    char _unk0x151[0x77];
    int n1C8;                           // 0x1C8
    char _unk0x1CC[0x4];
    unsigned char n1D0;                 // 0x1D0
    char _unk0x1D1[0x17F];
    unsigned char n350;                 // 0x350
    char _unk0x351[0x3F];
    unsigned char n390;                 // 0x390
    unsigned char n391;                 // 0x391
    unsigned char n392;                 // 0x392
};
struct Object_1433795D0_1
{
    unsigned char n00;                  // 0x00
};
struct Object_1433795D0_2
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
struct Object_1433795D0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1433795D0_4
{
    unsigned char n00;                  // 0x00
};
struct Object_1433795D0_5
{
    unsigned char n00;                  // 0x00
};
struct Object_1433795D0_6
{
    void* p00;                          // 0x00
};

extern char g_00000001481A9810[];   // 0x00000001481A9810
extern char g_00000001481A9820[];   // 0x00000001481A9820
void VectorConstructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B950
void* sub_000000014101CA70(Object_14101CA70*);   // 0x000000014101CA70
void* sub_000000014101CB30(void*);   // 0x000000014101CB30
// iblis: differs the object is seen here through a placeholder type of this unit
bool sub_000000014101F7F0(unsigned char*);   // 0x000000014101F7F0
namespace pmApiObject { 
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
// iblis: differs the object is seen here through a placeholder type of this unit
}
void sub_00000001433545A0(void*, void*, void*);   // 0x00000001433545A0
// iblis: differs the object is seen here through a placeholder type of this unit
void sub_000000014337A0F0(void*, void*);   // 0x000000014337A0F0
void sub_000000014337A4C0(void*, void*, void*, void*);   // 0x000000014337A4C0
void sub_000000014337A5A0(void*, void*, void*, void*);   // 0x000000014337A5A0
void* sub_000000014339F080(void*, void*);   // 0x000000014339F080
void sub_000000014339F120(void*, void*);   // 0x000000014339F120

// 0x00000001433795D0
void* sub_00000001433795D0(Object_1433795D0* pArg1, Object_1433795D0_2* pArg2)
{
    sub_000000014337A0F0(pArg1, pArg2);
    pArg1->p00 = g_00000001481A9810;
    pArg1->p20 = g_00000001481A9820;
    pArg1->p68 = 0;
    pArg1->p70 = 0;
    pArg1->p78 = 0;
    pArg1->p80 = 0;
    pArg1->p88 = 0;
    pArg1->p90 = 0;
    sub_00000001433545A0(&((Object_1433795D0_1*)(&pArg1->n98))->n00, &pArg2->n7F0, &pArg2->n4D0);
    sub_00000001433545A0(&((Object_1433795D0_3*)(&pArg1->nB8))->n00, &pArg2->nA00, &pArg2->n4D0);
    sub_000000014337A5A0(&((Object_1433795D0_4*)(&pArg1->nD8))->n00, &pArg2->n8F8, &pArg1->n98, &pArg1->nB8);
    sub_000000014337A4C0(&((Object_1433795D0_5*)(&pArg1->n150))->n00, &pArg2->n8F8, &pArg1->n98, &pArg1->nB8);
    pArg1->n1C8 = 0;
    VectorConstructorIterator(&pArg1->n1D0, 48, 8, (void(*)(void*))sub_000000014101CA70);
    sub_000000014101CB30(&pArg1->n350);
    pArg1->n390 = 0;
    pArg1->n391 = 0;
    pArg1->n392 = 0;
    void* pLocal1;
    sub_000000014339F120(&pArg1->nD8, &pLocal1);
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        void* pLocal2;
        pmApiObject::LogFmt(pArg1, &pLocal2, 2, (void*)"pm_dx12::CmdListImpl<struct pm_dx12::CmdListTraits>::CmdListImpl", pLocal1, (void*)"Init graphics descriptor cache failed");
    }
    void* pLocal3;
    pLocal1 = ((Object_1433795D0_6*)sub_000000014339F080(&pArg1->n150, &pLocal3))->p00;
    if (!sub_000000014101F7F0((unsigned char*)(&pLocal1)))
    {
        void* pLocal4;
        pmApiObject::LogFmt(pArg1, &pLocal4, 2, (void*)"pm_dx12::CmdListImpl<struct pm_dx12::CmdListTraits>::CmdListImpl", pLocal1, (void*)"Init compute descriptor cache failed");
    }
    return pArg1;
}
