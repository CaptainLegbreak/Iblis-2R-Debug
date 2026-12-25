// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <intrin.h>

struct Object_140A6CA10;
struct Object_140C67940;
struct Object_140C67940_1;
struct Object_140C67940_2;
struct Object_140C67940_3;
struct Object_140C73850;
struct Object_140C73850_1;
struct UNIT;
struct Object_140C67940_3
{
    void* _unk0x00[3];
};
struct Object_140C67940_2
{
    void* _unk0x00[2];
};
struct Object_140C67940_1
{
    void* _unk0x00[2];
};
struct Object_140C67940
{
    UNIT* p00;                              // 0x00
    Object_140A6CA10* p08;                  // 0x08
    void* p10;                              // 0x10
    void* p18;                              // 0x18
    bool b20;                               // 0x20
    char _unk0x21[0x3];
    unsigned char n24;                      // 0x24
    char _unk0x25[0x27];
    unsigned char n4C;                      // 0x4C
    char _unk0x4D[0x17];
    unsigned char n64;                      // 0x64
    char _unk0x65[0x17];
    unsigned char n7C;                      // 0x7C
    char _unk0x7D[0x17];
    unsigned char n94;                      // 0x94
    char _unk0x95[0xFF];
    unsigned char n194;                     // 0x194
    char _unk0x195[0xFF];
    unsigned char n294;                     // 0x294
    char _unk0x295[0x103];
    unsigned char n398;                     // 0x398
    char _unk0x399[0x7FF];
    unsigned char nB98;                     // 0xB98
    char _unk0xB99[0x7FF];
    unsigned char n1398;                    // 0x1398
    char _unk0x1399[0x7FF];
    unsigned char n1B98;                    // 0x1B98
    char _unk0x1B99[0x4F];
    unsigned char n1BE8;                    // 0x1BE8
    char _unk0x1BE9[0x7F];
    unsigned char n1C68;                    // 0x1C68
    char _unk0x1C69[0xF];
    void* p1C78;                            // 0x1C78
    short n1C80;                            // 0x1C80
    char _unk0x1C82[0x2];
    unsigned char n1C84;                    // 0x1C84
    char _unk0x1C85[0x67F];
    unsigned char n2304;                    // 0x2304
    char _unk0x2305[0x18EB];
    void* p3BF0;                            // 0x3BF0
    void* p3BF8;                            // 0x3BF8
    char _unk0x3C00[0xC78];
    void* p4878;                            // 0x4878
    void* p4880;                            // 0x4880
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
void* sub_0000000140A6CA10(Object_140A6CA10*);   // 0x0000000140A6CA10
bool sub_0000000140C6B6F0(void*, int, unsigned int);   // 0x0000000140C6B6F0
// iblis: differs this caller does not show the class behind the pointer
char* sub_0000000140C71980(char*);   // 0x0000000140C71980
void* sub_0000000140C72770(void*, void*, void*, void*);   // 0x0000000140C72770
void* sub_0000000140C72CA0(void*, void*);   // 0x0000000140C72CA0
void* sub_0000000140C72D00(void*, void*, void*);   // 0x0000000140C72D00
void* sub_0000000140C72D40(void*, void*);   // 0x0000000140C72D40
void* sub_0000000140C72D70(void*, void*, void*);   // 0x0000000140C72D70
void* sub_0000000140C72E50(void*, void*, void*);   // 0x0000000140C72E50
void sub_0000000140C73590(void*, void*);   // 0x0000000140C73590
void* sub_0000000140C73850(Object_140C73850_1*, Object_140C73850*);   // 0x0000000140C73850
void sub_0000000140C74030(void*, void*);   // 0x0000000140C74030
void sub_0000000140C746F0(void*, void*);   // 0x0000000140C746F0

// 0x0000000140C67940
void* sub_0000000140C67940(Object_140C67940* pArg1, UNIT* pArg2, Object_140A6CA10* pArg3, void* pArg4, void** pArg5, long long nArg6)
{
    pArg1->p00 = pArg2;
    pArg1->p08 = pArg3;
    pArg1->p10 = pArg4;
    pArg1->p18 = sub_0000000140A6CA10(pArg3);
    pArg1->b20 = sub_0000000140C6B6F0(pArg1, 267, 50);
    void* pLocal1;
    void* pLocal2 = sub_0000000140C72CA0(&pLocal1, &pArg2);
    sub_0000000140C73590(pLocal2, &pArg1->n24);
    Object_140C67940_1 tLocal3;
    Object_140C73850_1* pLocal4 = (Object_140C73850_1*)sub_0000000140C72D00(&tLocal3, &pArg2, &pArg4);
    sub_0000000140C73850(pLocal4, (Object_140C73850*)(&pArg1->n4C));
    Object_140C67940_2 tLocal5;
    void* pLocal6 = sub_0000000140C72E50(&tLocal5, &pArg2, &pArg4);
    sub_0000000140C746F0(pLocal6, &pArg1->n64);
    Object_140C67940_3 tLocal7;
    void* pLocal8 = sub_0000000140C72D70(&tLocal7, &pArg2, &pArg4);
    sub_0000000140C74030(pLocal8, &pArg1->n7C);
    __stosb((unsigned char*)(&pArg1->n94), 0, 256);
    __stosb((unsigned char*)(&pArg1->n194), 0, 256);
    __stosb((unsigned char*)(&pArg1->n294), 0, 256);
    __stosb((unsigned char*)(&pArg1->n398), 0, 2048);
    __stosb((unsigned char*)(&pArg1->nB98), 0, 2048);
    __stosb((unsigned char*)(&pArg1->n1398), 0, 2048);
    __stosb((unsigned char*)(&pArg1->n1B98), 0, 80);
    __stosb((unsigned char*)(&pArg1->n1BE8), 0, 128);
    __stosb((unsigned char*)(&pArg1->n1C68), 0, 16);
    pArg1->p1C78 = nullptr;
    pArg1->n1C80 = 0;
    VectorConstructorIterator(&pArg1->n1C84, 8, 208, (void(*)(void*))sub_0000000140C71980);
    VectorConstructorIterator(&pArg1->n2304, 8, 797, (void(*)(void*))sub_0000000140C71980);
    pArg1->p3BF0 = nullptr;
    pArg1->p3BF8 = nullptr;
    pArg1->p4878 = nullptr;
    pArg1->p4880 = nullptr;
    if (UnitGetType(pArg2) == 1 || StatsGetState(pArg2, 7))
    {
    }
    else
    {
        void* pLocal9;
        void* pLocal10;
        sub_0000000140C72770(&pLocal9, pArg5, &pArg5[nArg6], *(void**)sub_0000000140C72D40(&pLocal10, pArg1));
    }
    return pArg1;
}
