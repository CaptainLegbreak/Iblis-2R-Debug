// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140338DA0;
struct Object_14033E090;
struct sub_000000014033A950_Object;
struct Object_14033C750;
struct Object_14033C750_1;
struct Object_14033C750_2;
struct Object_14033C750_3;
struct Object_14033C750_4;
struct Object_14033C750
{
    void* _unk0x00[2];
};
struct Object_14033C750_1
{
    void* _unk0x00[3];
};
struct Object_14033C750_2
{
    char _unk0x00[0x2];
    unsigned short n02;                 // 0x02
    char _unk0x04[0x2];
    unsigned short n06;                 // 0x06
    unsigned short n08;                 // 0x08
    unsigned short n0A;                 // 0x0A
    unsigned short n0C;                 // 0x0C
    unsigned short n0E;                 // 0x0E
};
struct Object_14033C750_3
{
    char _unk0x00[0x328];
    unsigned char n328;                 // 0x328
    char _unk0x329[0x17];
    unsigned char n340;                 // 0x340
    char _unk0x341[0x17];
    unsigned char n358;                 // 0x358
    char _unk0x359[0x3];
    int n35C;                           // 0x35C
};
struct Object_14033C750_4
{
    void* p00;                          // 0x00
};

extern char g_0000000145B8F8E8[];   // 0x0000000145B8F8E8
void* sub_0000000140338DA0(Object_140338DA0*);   // 0x0000000140338DA0
void sub_0000000140339C90(void*);   // 0x0000000140339C90
void* sub_0000000140339D20(void*, void*);   // 0x0000000140339D20
namespace tracy { 
float ZoneScoped(void*, void*, unsigned char);   // 0x000000014033A3B0
}
void sub_000000014033A900(void*);   // 0x000000014033A900
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
bool sub_000000014033AD00(void*);   // 0x000000014033AD00
namespace FastLog { 
bool FlushInternal(void*);   // 0x000000014033BED0
}
void* sub_000000014033DA40(void*, void*, ...);   // 0x000000014033DA40
void* sub_000000014033E090(Object_14033E090*, void*);   // 0x000000014033E090
long long sub_000000014033EFE0(char*);   // 0x000000014033EFE0
void sub_000000014033F000(void*, void*, void*);   // 0x000000014033F000
void sub_0000000143701BB0(void*);   // 0x0000000143701BB0

namespace FastLog {
// 0x000000014033C750
void Log(Object_14033C750_3* pArg1, void* pArg2, int nArg3, void* pArg4, int nArg5, void* pArg6)
{
    Object_14033C750 tLocal1;
    tracy::ZoneScoped(&tLocal1, g_0000000145B8F8E8, 1);
    Object_14033C750_1 tLocal2;
    sub_0000000140339C90(&tLocal2);
    void* pLocal3 = sub_0000000140338DA0((Object_140338DA0*)(&tLocal2));
    Object_14033C750_2 tLocal4;
    sub_0000000143701BB0(&tLocal4);
    sub_000000014033DA40(pLocal3, (void*)"%u/%u %02u:%02u:%02u.%03u  ", tLocal4.n02, tLocal4.n06, (unsigned short)tLocal4.n08, (unsigned short)tLocal4.n0A, (unsigned short)tLocal4.n0C, tLocal4.n0E);
    sub_000000014033DA40(pLocal3, (void*)"[%s/%d] [%s:%d]: %s\n", pArg2, nArg3, pArg4, nArg5, pArg6);
    unsigned char nLocal5 = 0;
    void* pLocal6;
    sub_0000000140339D20(&pLocal6, &pArg1->n340);
    void* pLocal7 = &pArg1->n328;
    void* pLocal8 = &pArg1->n328;
    void* pLocal10;
    void* pLocal9 = ((Object_14033C750_4*)sub_000000014033E090((Object_14033E090*)pLocal8, &pLocal10))->p00;
    sub_000000014033F000(pLocal7, pLocal9, &tLocal2);
    if ((nArg3 >= pArg1->n35C || (unsigned long long)sub_000000014033EFE0((char*)(&pArg1->n328)) >= 32) && !sub_000000014033AD00(&pArg1->n358))
    {
        sub_000000014033ABD0(&pArg1->n358, 1);
        nLocal5 = 1;
    }
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal6));
    if (nLocal5)
    {
        FastLog::FlushInternal(pArg1);
    }
    sub_000000014033A900(&tLocal2);
    sub_000000014033AAB0(&tLocal1);
}
}
