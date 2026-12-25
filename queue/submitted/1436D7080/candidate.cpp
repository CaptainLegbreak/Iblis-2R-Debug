// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143671220;
struct Object_143671220_1;
struct Object_14367E850;
struct Object_14367EAD0;
struct Object_143689410;
struct Object_143694BA0;
struct Object_1436A2080_1;
struct Object_1436A2110_1;
struct Object_1436A9DF0;
struct Object_1436BEC60;
struct Object_1436D8A00;
struct Object_1436D8A80;
struct Object_1436D8FE0;
struct Object_1436D9530;
struct Object_1436D7080;
struct Object_1436D7080_1;
struct Object_1436D7080_2;
struct Object_1436D7080_3;
struct Object_1436D7080_4;
struct Object_1436D7080_5;
struct Object_1436D7080_6;
struct Object_1436D7080
{
    char _unk0x00[0x18];
    Object_1436D7080_3* p18;            // 0x18
    char _unk0x20[0xB8];
    void* pD8;                          // 0xD8
    char _unk0xE0[0x8];
    void* pE8;                          // 0xE8
    char _unk0xF0[0xD0];
    void* p1C0;                         // 0x1C0
    char _unk0x1C8[0xC70];
    void* pE38;                         // 0xE38
    void* pE40;                         // 0xE40
};
struct Object_1436D7080_1
{
    void* p00;                          // 0x00
};
struct Object_1436D7080_2
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
    char _unk0x10[0x228];
};
struct Object_1436D7080_3
{
    char _unk0x00[0x3AE];
    unsigned char n3AE;                 // 0x3AE
};
struct Object_1436D7080_4
{
    char _unk0x00[0x478];
    int n478;                           // 0x478
    int n47C;                           // 0x47C
    void* p480;                         // 0x480
};
struct Object_1436D7080_5
{
    long long _unk0x00[78];
};
struct Object_1436D7080_6
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
    char _unk0x0C[0x20C];
    unsigned char n218;                 // 0x218
};

extern char gpfn_00000001418A86E8[];   // 0x0000000149ADA078
// iblis: differs only its bytes are used here
extern char g_0000000149AE3FC0[];   // 0x0000000149AE3FC0
extern char g_0000000149AE3FE0[];   // 0x0000000149AE3FE0
extern char g_0000000149AE3FF8[];   // 0x0000000149AE3FF8
int sub_0000000143671220(Object_143671220*, Object_143671220_1*);   // 0x0000000143671220
void sub_000000014367E850(Object_14367E850*);   // 0x000000014367E850
void* sub_000000014367EAA0(void*);   // 0x000000014367EAA0
void* sub_000000014367EAD0(Object_14367EAD0*);   // 0x000000014367EAD0
int sub_0000000143689410(Object_143689410*);   // 0x0000000143689410
void sub_0000000143694A40(void*, void*, ...);   // 0x0000000143694A40
void sub_0000000143694BA0(Object_143694BA0*, void*, ...);   // 0x0000000143694BA0
int sub_00000001436A2080(Object_1436A2080_1*, int, int);   // 0x00000001436A2080
int sub_00000001436A2110(Object_1436A2110_1*, int);   // 0x00000001436A2110
void* sub_00000001436A9DF0(Object_1436A9DF0*, void*, void*, int);   // 0x00000001436A9DF0
void sub_00000001436BEC60(Object_1436BEC60*);   // 0x00000001436BEC60
void* sub_00000001436D74D0(int);   // 0x00000001436D74D0
void sub_00000001436D8A00(Object_1436D8A00*);   // 0x00000001436D8A00
int sub_00000001436D8A80(void*, void*, int, Object_1436D8A80*);   // 0x00000001436D8A80
void sub_00000001436D8FE0(void*, Object_1436D8FE0*);   // 0x00000001436D8FE0
void* sub_00000001436D92C0(void*, void*, int);   // 0x00000001436D92C0
void* sub_00000001436D94F0(int);   // 0x00000001436D94F0
void sub_00000001436D9530(Object_1436D9530*);   // 0x00000001436D9530

// 0x00000001436D7080
int sub_00000001436D7080(Object_1436D7080* pArg1, Object_1436D7080_1* pArg2)
{
    Object_1436D7080_4* pLocal2 = (Object_1436D7080_4*)pArg1->p1C0;
    pArg2->p00 = 0;
    if (!pLocal2)
    {
        return 27;
    }
    if (!((Object_1436D7080_2*)pLocal2)[0].p08 && !((Object_1436D7080_2*)pLocal2)[1].p08)
    {
        sub_0000000143694BA0((Object_143694BA0*)pArg1, g_0000000149AE3FC0, pArg1->pE38);
        return pArg1->p18->n3AE ? 5 : 6;
    }
    else
    {
        if (!pLocal2->n478)
        {
            int aLocal6[] = { 0, 0 };
            int nLocal3 = 0;
            for (; nLocal3 < 2; ++nLocal3)
            {
                sub_0000000143671220((Object_143671220*)pArg1->pD8, (Object_143671220_1*)((Object_1436D7080_2*)pLocal2)[nLocal3].p08);
                sub_0000000143689410((Object_143689410*)(&((Object_1436D7080_2*)pLocal2)[nLocal3].p08));
            }
            Object_1436D7080_5 tLocal4;
            sub_00000001436D8A00((Object_1436D8A00*)(&tLocal4));
            nLocal3 = 0;
            for (; nLocal3 < 2; ++nLocal3)
            {
                Object_1436D7080_6* pLocal5 = (Object_1436D7080_6*)(&((Object_1436D7080_2*)pLocal2)[nLocal3].p08);
                if (!pLocal5->n08)
                {
                    continue;
                }
                aLocal6[nLocal3] = sub_00000001436D8A80(sub_000000014367EAA0(&pLocal5->n218), sub_000000014367EAD0((Object_14367EAD0*)(&pLocal5->n218)), pLocal5->n08, (Object_1436D8A80*)(&tLocal4));
                sub_000000014367E850((Object_14367E850*)(&pLocal5->n218));
                if (aLocal6[nLocal3])
                {
                    sub_0000000143694A40(pArg1, g_0000000149AE3FE0, sub_00000001436D74D0(aLocal6[nLocal3]), sub_00000001436D94F0(pLocal5->n08), pLocal2->p480);
                }
            }
            int nLocal1 = 6;
            if (!aLocal6[0] || !aLocal6[1])
            {
                sub_0000000143694A40(pArg1, g_0000000149AE3FF8, pLocal2->p480);
                sub_00000001436D8FE0(pArg1, (Object_1436D8FE0*)(&tLocal4));
                void* pLocal7 = sub_00000001436D92C0(&tLocal4, pLocal2->p480, pLocal2->n47C);
                if (!pLocal7)
                {
                    sub_00000001436D9530((Object_1436D9530*)(&tLocal4));
                    return 27;
                }
                if (pArg1->pE8)
                {
                    sub_00000001436A2080((Object_1436A2080_1*)pArg1, 3, 2);
                }
                void* pLocal8 = sub_00000001436A9DF0((Object_1436A9DF0*)pArg1, pLocal7, pLocal2->p480, pLocal2->n47C);
                if (pArg1->pE8)
                {
                    sub_00000001436A2110((Object_1436A2110_1*)pArg1, 3);
                }
                if (!pLocal8)
                {
                    sub_00000001436BEC60((Object_1436BEC60*)pLocal7);
                }
                else
                {
                    pArg1->pE40 = pLocal8;
                    pArg2->p00 = pLocal8;
                    nLocal1 = 0;
                }
            }
            sub_00000001436D9530((Object_1436D9530*)(&tLocal4));
            do
            {
                ((void (*)(void*))((void*)(*(long long*)gpfn_00000001418A86E8)))(pArg1->p1C0);
                pArg1->p1C0 = 0;
            } while (false);
            return nLocal1;
        }
    }
    return 0;
}
