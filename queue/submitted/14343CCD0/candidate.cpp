// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1434422B0;
struct Object_143442300;
struct sub_0000000143440100_Self;
struct Object_14343CCD0;
struct Object_14343CCD0
{
    char _unk0x00[0x40];
    void* p40;                          // 0x40
};

int Length(void*);   // 0x00000001433DE010
void* sub_000000014343C920(void*, int);   // 0x000000014343C920
int sub_000000014343CD90(void*);   // 0x000000014343CD90
void sub_000000014343CE00(void*, void*);   // 0x000000014343CE00
void sub_0000000143440100(sub_0000000143440100_Self*);   // 0x0000000143440100
char sub_0000000143442120(void*, void*);   // 0x0000000143442120
int sub_00000001434422B0(Object_1434422B0*);   // 0x00000001434422B0
bool sub_0000000143442300(Object_143442300*);   // 0x0000000143442300

// 0x000000014343CCD0
void* sub_000000014343CCD0(Object_14343CCD0* pArg1, void* pArg2)
{
    if (!Length(pArg2) || (char)sub_0000000143442300((Object_143442300*)pArg1) || (char)sub_00000001434422B0((Object_1434422B0*)pArg1))
    {
        return pArg1;
    }
    int nLocal1 = sub_000000014343CD90(pArg2);
    if (nLocal1 < 0)
    {
        void* pLocal2 = pArg1->p40;
        if (!sub_0000000143442120(pLocal2, pArg2))
        {
            sub_000000014343CE00(pArg1, pArg2);
            sub_0000000143440100((sub_0000000143440100_Self*)pArg1);
        }
    }
    else
    {
        sub_000000014343C920(pArg1, nLocal1);
    }
    return pArg1;
}
