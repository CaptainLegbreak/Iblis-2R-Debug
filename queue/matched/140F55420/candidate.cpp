// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140354060;
struct Object_140355D20;
struct Object_140355DA0;
struct Object_14035E5A0;
struct Object_1405337A0;
struct Object_140F66990;
struct Object_140F55420;
struct Object_140F55420_1;
struct Object_140F55420_2;
struct Object_140F55420_3;
struct Object_140F55420_4;
struct Object_140F55420
{
    long long _unk0x00[12];
};
struct Object_140F55420_1
{
    char _unk0x00[0x110];
    unsigned char a110[16];
    unsigned char n120;                 // 0x120
    unsigned char n121;                 // 0x121
    unsigned char n122;                 // 0x122
    char _unk0x123[0x1];
    unsigned char n124;                 // 0x124
    char _unk0x125[0x1];
    unsigned char n126;                 // 0x126
    char _unk0x127[0x1];
    unsigned char n128;                 // 0x128
    char _unk0x129[0x17];
    unsigned char n140;                 // 0x140
    char _unk0x141[0xC93];
    unsigned char aDD4[28];
    unsigned char aDF0[3];
    unsigned char nDF3;                 // 0xDF3
};
struct Object_140F55420_2
{
    void* p00;                          // 0x00
};
struct Object_140F55420_3
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_140F55420_4
{
    long long _unk0x00[2];
};

void* sub_0000000140354060(Object_140354060*, void*, void*, void*);   // 0x0000000140354060
void* sub_00000001403541B0(void**, void**);   // 0x00000001403541B0
void sub_0000000140355D20(Object_140355D20*);   // 0x0000000140355D20
void sub_0000000140355DA0(Object_140355DA0*);   // 0x0000000140355DA0
bool sub_0000000140357070(void*, void*);   // 0x0000000140357070
void* sub_00000001403574D0(void*);   // 0x00000001403574D0
void* sub_000000014035CE50(void*, void*, void*);   // 0x000000014035CE50
void* View(Object_14035E5A0*, void*);   // 0x000000014035E6F0
bool sub_00000001403DC650(void*);   // 0x00000001403DC650
namespace GenericValue { 
int Size(void*);   // 0x00000001403DFD50
// iblis: differs the types here are the ones this caller shows; the other units saw plain pointers and integers
}
void* sub_000000014044D900(void*, void*);   // 0x000000014044D900
unsigned char sub_0000000140506FA0(unsigned char);   // 0x0000000140506FA0
void* sub_00000001405318A0(void*, unsigned int);   // 0x00000001405318A0
bool sub_00000001405337A0(Object_1405337A0*);   // 0x00000001405337A0
// iblis: differs the caller takes one byte
void* sub_0000000140608690(void*, void*);   // 0x0000000140608690
void sub_0000000140F54D10(unsigned char, unsigned char, void*, void*);   // 0x0000000140F54D10
bool sub_0000000140F5CF50(void*, void*, void*, int);   // 0x0000000140F5CF50
unsigned char sub_0000000140F5D040(void*, void*, unsigned short*, int);   // 0x0000000140F5D040
bool sub_0000000140F63800(unsigned char*, unsigned char*, unsigned char*);   // 0x0000000140F63800
void* sub_0000000140F66990(Object_140F66990*, Object_140F66990**);   // 0x0000000140F66990
void* sub_0000000140F68490(void*, int);   // 0x0000000140F68490
void* sub_0000000140F6A960(void*, void*, void*);   // 0x0000000140F6A960
extern "C" unsigned long long strlen(const char*);

// 0x0000000140F55420
void sub_0000000140F55420(void* pArg1, Object_140F55420_1* pArg2)
{
    Object_140F55420 tLocal1;
    sub_0000000140354060((Object_140354060*)(&tLocal1), 0, (void*)1024, 0);
    if (sub_00000001403DC650(sub_0000000140F6A960(&tLocal1, pArg1, (void*)strlen((const char*)pArg1))))
    {
        sub_0000000140355D20((Object_140355D20*)(&tLocal1));
        return;
    }
    unsigned char nLocal2 = 1;
    nLocal2 = (unsigned char)(nLocal2 & sub_0000000140F5D040(&tLocal1, (void*)"version", (unsigned short*)(&pArg2->n126), 0));
    void* pLocal3 = sub_0000000140608690(&tLocal1, (void*)"appearance");
    unsigned char nLocal4 = 0;
    for (; (unsigned int)nLocal4 < (unsigned int)GenericValue::Size(pLocal3); ++nLocal4)
    {
        pArg2->a110[(unsigned int)nLocal4] = (unsigned char)sub_00000001405337A0((Object_1405337A0*)sub_0000000140F68490(pLocal3, nLocal4));
    }
    for (; nLocal4 < 16; ++nLocal4)
    {
        pArg2->a110[(unsigned int)nLocal4] = 255;
    }
    nLocal2 = (unsigned char)(nLocal2 & sub_0000000140F5CF50(&tLocal1, (void*)"class", &pArg2->n120, 0));
    nLocal2 = (unsigned char)(nLocal2 & sub_0000000140F5CF50(&tLocal1, (void*)"level", &pArg2->n121, 0));
    nLocal2 = (unsigned char)(nLocal2 & sub_0000000140F5D040(&tLocal1, (void*)"charflags", (unsigned short*)(&pArg2->n122), 0));
    unsigned char nLocal5 = 0;
    nLocal2 = (unsigned char)(nLocal2 & sub_0000000140F5CF50(&tLocal1, (void*)"gameVersion", &nLocal5, 0));
    pArg2->n124 = sub_0000000140506FA0(nLocal5);
    unsigned char nLocal6 = 3;
    unsigned char nLocal7 = 1;
    unsigned char nLocal8 = (unsigned char)sub_0000000140F63800(&pArg2->n124, &nLocal7, &nLocal6);
    void* pLocal9 = sub_0000000140608690(&tLocal1, (void*)"acts");
    nLocal4 = 0;
    for (; (unsigned int)nLocal4 < (unsigned int)GenericValue::Size(pLocal9); ++nLocal4)
    {
        unsigned char nLocal10 = (unsigned char)sub_00000001405337A0((Object_1405337A0*)sub_0000000140F68490(pLocal9, nLocal4));
        pArg2->aDF0[(unsigned int)nLocal4] = (unsigned char)(nLocal10 & 127);
        if (nLocal10 & 128)
        {
            pArg2->nDF3 = nLocal4;
        }
    }
    nLocal2 = (unsigned char)(nLocal2 & sub_0000000140F5CF50(&tLocal1, (void*)"ladderSeason", &pArg2->n128, 0));
    pArg2->n128 = (unsigned char)(pArg2->n128 == 255 ? 0 : pArg2->n128);
    void* pLocal11;
    sub_000000014035CE50(&tLocal1, &pLocal11, (void*)"equipment");
    if (nLocal8)
    {
        void* pLocal13;
        void* pLocal12 = &pLocal13;
        void* pLocal14;
        if (sub_0000000140357070(&pLocal11, ((Object_140F55420_2*)sub_00000001403541B0((void**)pLocal12, (void**)View((Object_14035E5A0*)(&tLocal1), &pLocal14)))->p00))
        {
            void* pLocal16;
            void* pLocal15 = &pLocal16;
            void* pLocal17 = &((Object_140F55420_3*)sub_00000001403574D0(&pLocal11))->n10;
            Object_140F55420_4 tLocal18;
            sub_0000000140F66990((Object_140F66990*)(&tLocal18), (Object_140F66990**)sub_000000014044D900(pLocal17, pLocal15));
            void* pLocal19 = sub_00000001405318A0(&tLocal18, 0);
            unsigned char nLocal20 = pArg2->n124;
            sub_0000000140F54D10(nLocal20, 5, &pArg2->n140, pLocal19);
            void* pLocal21 = sub_00000001405318A0(&tLocal18, 1);
            unsigned char nLocal22 = pArg2->n124;
            sub_0000000140F54D10(nLocal22, 6, &pArg2->n140, pLocal21);
            void* pLocal23 = sub_00000001405318A0(&tLocal18, 2);
            unsigned char nLocal24 = pArg2->n124;
            sub_0000000140F54D10(nLocal24, 1, &pArg2->n140, pLocal23);
            void* pLocal25 = sub_00000001405318A0(&tLocal18, 3);
            unsigned char nLocal26 = pArg2->n124;
            sub_0000000140F54D10(nLocal26, 0, &pArg2->n140, pLocal25);
            sub_0000000140355DA0((Object_140355DA0*)(&tLocal18));
        }
    }
    void* pLocal27 = sub_0000000140608690(&tLocal1, (void*)"questRecords");
    nLocal4 = 0;
    for (; (unsigned int)nLocal4 < (unsigned int)GenericValue::Size(pLocal27); ++nLocal4)
    {
        pArg2->aDD4[(unsigned int)nLocal4] = (unsigned char)sub_00000001405337A0((Object_1405337A0*)sub_0000000140F68490(pLocal27, nLocal4));
    }
    sub_0000000140355D20((Object_140355D20*)(&tLocal1));
}
