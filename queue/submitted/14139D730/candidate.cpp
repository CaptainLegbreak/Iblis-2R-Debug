

// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1409D7940_3;
struct Object_1409D7940_4;
struct Object_1409D7940_5;
struct Object_1413AD830;
struct Object_142EB5590;
struct Object_142FC2E70;
struct UNIT;
struct Object_14139D730;
struct Object_14139D730_1;
struct Object_14139D730_2;
struct Object_14139D730_3;
struct Object_14139D730_4;
struct Object_14139D730_5;
struct Object_14139D730_6;
struct Object_14139D730_7;
struct Object_14139D730_8;
struct Object_14139D730_9;
struct Object_14139D730
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_14139D730_1
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_14139D730_2
{
    void* _unk0x00[2];
};
struct Object_14139D730_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_14139D730_4
{
    void* p00;                          // 0x00
};
struct Object_14139D730_5
{
    Object_14139D730_4* p00;            // 0x00
    void* p08;                          // 0x08
};
struct Object_14139D730_6
{
    char _unk0x00[0x80];
    unsigned char n80;                  // 0x80
};
struct Object_14139D730_7
{
    void* _unk0x00[2];
};
struct Object_14139D730_8
{
    void* _unk0x00[2];
};
struct Object_14139D730_9
{
    void* _unk0x00[3];
};

struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
void* Object_140675AB0(void*, void*);   // 0x0000000140675AB0
void D2COMMON_11013_ConvertMode(void*, Object_1409D7940_3*, Object_1409D7940_4*, Object_1409D7940_5*, void*, int);   // 0x00000001409D7940
// iblis: differs the caller passes 6 arguments
int UnitGetType(UNIT*);   // 0x00000001409F3CD0
int UNITS_GetAnimOrSeqMode(UNIT*);   // 0x00000001409F8F20
void* sub_000000014106F6C0(void*);   // 0x000000014106F6C0
void sub_00000001411476C0(void*, void*, UNIT*, void*, unsigned char);   // 0x00000001411476C0
void* sub_000000014128DCC0(void*, int);   // 0x000000014128DCC0
void* sub_0000000141384790(void*);   // 0x0000000141384790
int sub_00000001413AD830(Object_1413AD830*);   // 0x00000001413AD830
void* Make(void*, void*);   // 0x00000001413ED410
bool sub_0000000142EB5240(void*);   // 0x0000000142EB5240
int sub_0000000142EB5590(Object_142EB5590*);   // 0x0000000142EB5590
float sub_0000000142EB5650(void*);   // 0x0000000142EB5650
float sub_0000000142FC2E70(Object_142FC2E70*, int, int);   // 0x0000000142FC2E70
int sub_0000000142FC2F10(void*, int);   // 0x0000000142FC2F10

// 0x000000014139D730
void sub_000000014139D730(Object_14139D730_5* pArg1, int nArg2, void* pArg3, Object_14139D730* pArg4, Object_14139D730_3* pArg5, Object_14139D730_1* pArg6)
{
    void* pLocal1 = pArg4->p08;
    void* pLocal2 = &pArg6->nC8;
    Object_14139D730_2 tLocal3;
    Make(pLocal2, &tLocal3);
    int nLocal4 = UnitGetType((UNIT*)pLocal1);
    int nLocal5 = 0;
    int nLocal6 = UNITS_GetAnimOrSeqMode((UNIT*)pLocal1);
    D2COMMON_11013_ConvertMode(pLocal1, (Object_1409D7940_3*)(&nLocal4), (Object_1409D7940_4*)(&nLocal5), (Object_1409D7940_5*)(&nLocal6), (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Prism\\src\\Translation\\unit_translation.cpp", 0x1E0B);
    if ((!nLocal4 && (nLocal6 == 1 || nLocal6 == 5)) || (nLocal4 == 1 && nLocal6 == 1) || (nLocal4 == 2 && (!nLocal6 || nLocal6 == 2)))
    {
        void* pLocal7 = sub_0000000141384790(sub_000000014106F6C0(pArg3));
        int nLocal8 = nLocal6;
        int nLocal9 = sub_0000000142FC2F10(pLocal7, nLocal8);
        if (nLocal9 != -1 && sub_00000001413AD830((Object_1413AD830*)pArg3) != nLocal9)
        {
            bool nLocal10 = 0;
            if (!sub_0000000142EB5590((Object_142EB5590*)(&pArg5->n08)))
            {
                void* pLocal11 = pArg1->p00->p00;
                Object_14139D730_6* pLocal12 = (Object_14139D730_6*)sub_000000014128DCC0(pLocal11, nArg2);
                nLocal10 = !pLocal12 || !pLocal12->n80;
            }
            else
            {
                void* pLocal13 = sub_0000000141384790(sub_000000014106F6C0(pArg3));
                int nLocal14 = sub_0000000142FC2F10(pLocal13, !nLocal4 ? 0 : 0);
                if (sub_00000001413AD830((Object_1413AD830*)pArg3) == nLocal14)
                {
                    nLocal10 = 1;
                }
                else
                {
                    void* pLocal15 = sub_0000000141384790(sub_000000014106F6C0(pArg3));
                    int nLocal16 = sub_00000001413AD830((Object_1413AD830*)pArg3);
                    if (sub_0000000142FC2E70((Object_142FC2E70*)pLocal15, nLocal16, nLocal9) >= sub_0000000142EB5650(&pArg5->n08))
                    {
                        nLocal10 = 1;
                    }
                }
            }
            if (nLocal10)
            {
                void* pLocal17 = pArg1->p08;
                void* pLocal18 = pArg1->p00->p00;
                Object_14139D730_7 tLocal20;
                void* pLocal19 = &tLocal20;
                void* pLocal21 = Object_140675AB0(pLocal19, &tLocal3);
                sub_00000001411476C0(pLocal17, pLocal21, (UNIT*)pLocal1, pLocal18, 1);
            }
        }
    }
    else
    {
        if ((!nLocal4 && nLocal6 == 17) || (nLocal4 == 1 && nLocal6 == 12))
        {
            void* pLocal22 = sub_0000000141384790(sub_000000014106F6C0(pArg3));
            int nLocal23 = sub_0000000142FC2F10(pLocal22, !nLocal4 ? 0 : 0);
            void* pLocal24 = sub_0000000141384790(sub_000000014106F6C0(pArg3));
            int nLocal25 = sub_0000000142FC2F10(pLocal24, !nLocal4 ? 17 : 12);
            if (sub_00000001413AD830((Object_1413AD830*)pArg3) == nLocal23 && nLocal25 != -1)
            {
                void* pLocal26 = sub_0000000141384790(sub_000000014106F6C0(pArg3));
                float fDist = sub_0000000142FC2E70((Object_142FC2E70*)pLocal26, nLocal23, nLocal25);
                bool bLoops = sub_0000000142EB5240(&pArg5->n08);
                if (fDist >= sub_0000000142EB5650(&pArg5->n08) || bLoops)
                {
                    void* pLocal28 = pArg1->p08;
                    void* pLocal29 = pArg1->p00->p00;
                    Object_14139D730_8 tLocal31;
                    void* pLocal30 = &tLocal31;
                    void* pLocal32 = Object_140675AB0(pLocal30, &tLocal3);
                    sub_00000001411476C0(pLocal28, pLocal32, (UNIT*)pLocal1, pLocal29, 1);
                }
            }
            else
            {
                void* pLocal33 = pArg1->p08;
                void* pLocal34 = pArg1->p00->p00;
                Object_14139D730_9 tLocal36;
                void* pLocal35 = &tLocal36;
                void* pLocal37 = Object_140675AB0(pLocal35, &tLocal3);
                sub_00000001411476C0(pLocal33, pLocal37, (UNIT*)pLocal1, pLocal34, 1);
            }
        }
    }
    ((SharedRef_140679190*)(&tLocal3))->SharedRef_140679190::~SharedRef_140679190();
}
