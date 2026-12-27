// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_14033DBE0;
struct Object_14033E090;
struct Object_14033F9C0;
struct Object_14033F9C0_1;
struct Object_143791AB0;
struct sub_000000014033A950_Object;
struct Object_14033BED0;
struct Object_14033BED0_1;
struct Object_14033BED0_2;
struct Object_14033BED0
{
    void* _unk0x00[2];
};
struct Object_14033BED0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x327];
    unsigned char n328;                 // 0x328
    char _unk0x329[0x17];
    unsigned char n340;                 // 0x340
    char _unk0x341[0x7];
    unsigned char n348;                 // 0x348
    char _unk0x349[0x7];
    unsigned char n350;                 // 0x350
    char _unk0x351[0x7];
    unsigned char n358;                 // 0x358
};
struct Object_14033BED0_2
{
    void* _unk0x00[4];
};

extern char g_0000000145B8FA40[];   // 0x0000000145B8FA40
void sub_0000000140339C90(void*);   // 0x0000000140339C90
void* Lock_143E5C680(void*, void*);   // 0x0000000140339D20
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033A900(void*);   // 0x000000014033A900
void sub_000000014033A950(sub_000000014033A950_Object*);   // 0x000000014033A950
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
bool sub_000000014033ABD0(void*, unsigned char);   // 0x000000014033ABD0
bool sub_000000014033AC00(void*, void*);   // 0x000000014033AC00
bool sub_000000014033AD30(int*);   // 0x000000014033AD30
void* sub_000000014033AD70(void*);   // 0x000000014033AD70
void sub_000000014033ADB0(void*);   // 0x000000014033ADB0
void* sub_000000014033DBE0(Object_14033DBE0*, void*);   // 0x000000014033DBE0
void* c_str(void*);   // 0x000000014033DC20
void* sub_000000014033E090(Object_14033E090*, void*);   // 0x000000014033E090
void* size(void*);   // 0x000000014033EFC0
void sub_000000014033F9C0(Object_14033F9C0*, Object_14033F9C0_1*);   // 0x000000014033F9C0
int sub_0000000143791140(void*, void*, int, int);   // 0x0000000143791140
// iblis: differs the types here are placeholders, and the code is the same
bool bcIsFileOpen(void*);   // 0x00000001437913F0
int sub_0000000143791970(void**, void*, int, int*);   // 0x0000000143791970
int bcFlushFile(Object_143791AB0*);   // 0x0000000143791AB0

namespace FastLog {
// 0x000000014033BED0
bool FlushInternal(Object_14033BED0_1* pArg1)
{
    Object_14033BED0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_0000000145B8FA40, 1);
    void* pLocal2;
    Lock_143E5C680(&pLocal2, &pArg1->n348);
    if (!bcIsFileOpen(&pArg1->n350))
    {
        int nLocal3 = sub_0000000143791140(&pArg1->n350, c_str(&pArg1->n00), 6, 0);
        if (!sub_000000014033AD30(&nLocal3))
        {
            unsigned char nLocal4 = 0;
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
            sub_000000014033AAB0(&tLocal1);
            return *(bool*)&nLocal4;
        }
    }
    Object_14033BED0_2 tLocal5;
    sub_0000000140339C90(&tLocal5);
    void* pLocal6;
    Lock_143E5C680(&pLocal6, &pArg1->n340);
    sub_000000014033F9C0((Object_14033F9C0*)(&tLocal5), (Object_14033F9C0_1*)(&pArg1->n328));
    sub_000000014033ABD0(&pArg1->n358, 0);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal6));
    void* pLocal7 = &tLocal5;
    void* pLocal8;
    sub_000000014033DBE0((Object_14033DBE0*)pLocal7, &pLocal8);
    void* pLocal9;
    sub_000000014033E090((Object_14033E090*)pLocal7, &pLocal9);
    for (; sub_000000014033AC00(&pLocal8, &pLocal9); sub_000000014033ADB0(&pLocal8))
    {
        void* pLocal10 = sub_000000014033AD70(&pLocal8);
        int nLocal11 = (int)(long long)size(pLocal10);
        void* pLocal12 = c_str(pLocal10);
        int nLocal14;
        int nLocal13 = sub_0000000143791970((void**)(&pArg1->n350), pLocal12, nLocal11, &nLocal14);
        if (!sub_000000014033AD30(&nLocal13))
        {
            unsigned char nLocal15 = 0;
            sub_000000014033A900(&tLocal5);
            sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
            sub_000000014033AAB0(&tLocal1);
            return *(bool*)&nLocal15;
        }
    }
    int nLocal16 = bcFlushFile((Object_143791AB0*)(&pArg1->n350));
    unsigned char nLocal17 = 1;
    sub_000000014033A900(&tLocal5);
    sub_000000014033A950((sub_000000014033A950_Object*)(&pLocal2));
    sub_000000014033AAB0(&tLocal1);
    return *(bool*)&nLocal17;
}
}
