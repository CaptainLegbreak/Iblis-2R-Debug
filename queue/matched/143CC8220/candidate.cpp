// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143CD5D00;
struct Object_143CC8220;
struct Object_143CC8220_1;
struct Object_143CC8220_2;
struct Object_143CC8220_3;
struct Object_143CC8220_4;
struct Object_143CC8220_5;
struct Object_143CC8220
{
    char _unk0x00[8];
};
struct Object_143CC8220_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x2];
    unsigned char n0C;                  // 0x0C
};
struct Object_143CC8220_2
{
    char _unk0x00[0x2F039];
    unsigned char n2F039;               // 0x2F039
};
struct Object_143CC8220_3
{
    int n00;                            // 0x00
};
struct Object_143CC8220_4
{
    long long _unk0x00[7];
};
struct Object_143CC8220_5
{
    long long _unk0x00[6];
};

extern void* g_0000000149C78C18;   // 0x0000000149C78C18
extern char g_0000000149C78C20[];   // 0x0000000149C78C20
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001404109E0(void*, void*, ...);   // 0x00000001404109E0
void sub_0000000143CAD230(void*);   // 0x0000000143CAD230
int sub_0000000143CC9D20(void*, void*, unsigned char, void*);   // 0x0000000143CC9D20
void* sub_0000000143CCC160(unsigned char, unsigned char);   // 0x0000000143CCC160
void* sub_0000000143CD5D00(Object_143CD5D00*);   // 0x0000000143CD5D00
bool sub_0000000143CDCF00(void*);   // 0x0000000143CDCF00
void* sub_0000000143CDE580(void*);   // 0x0000000143CDE580

// 0x0000000143CC8220
int sub_0000000143CC8220(Object_143CC8220_2* pArg1, Object_143CC8220_1* pArg2, unsigned char nArg3, void* pArg4)
{
    Object_143CC8220 tLocal1;
    sub_0000000143CD5D00((Object_143CD5D00*)(&tLocal1));
    int nLocal2 = sub_0000000143CC9D20(pArg1, pArg2->p00, nArg3, &tLocal1);
    if (nLocal2 == 3)
    {
        if (sub_0000000143CDCF00(&pArg2->n0C))
        {
            void* pLocal3;
            if (pArg1->n2F039)
            {
                pLocal3 = 0;
            }
            else
            {
                pLocal3 = pArg2->p00;
            }
            void* pLocal4 = g_0000000149C78C18;
            void* pLocal5 = sub_0000000143CCC160(pArg2->n08, pArg2->n09);
            void* pLocal6 = (void*)((long long*)g_0000000149C78C20)[((Object_143CC8220_3*)sub_0000000143CDE580(&pArg2->n0C))->n00];
            Object_143CC8220_4 tLocal8;
            void* pLocal7 = sub_000000014033DC20(&tLocal8);
            sub_00000001404109E0(pArg4, (void*)"%s~class-%s.gamemode-%s.platform-%s.seasonid-%zu", pLocal7, pLocal6, pLocal5, pLocal4, pLocal3);
        }
        else
        {
            void* pLocal9;
            if (pArg1->n2F039)
            {
                pLocal9 = 0;
            }
            else
            {
                pLocal9 = pArg2->p00;
            }
            void* pLocal10 = g_0000000149C78C18;
            void* pLocal11 = sub_0000000143CCC160(pArg2->n08, pArg2->n09);
            Object_143CC8220_5 tLocal13;
            void* pLocal12 = sub_000000014033DC20(&tLocal13);
            sub_00000001404109E0(pArg4, (void*)"%s~gamemode-%s.platform-%s.seasonid-%zu", pLocal12, pLocal11, pLocal10, pLocal9);
        }
    }
    int nLocal14 = nLocal2;
    sub_0000000143CAD230(&tLocal1);
    return nLocal14;
}
