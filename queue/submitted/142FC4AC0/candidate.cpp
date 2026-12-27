// Written from the Debug code by contrib/translate.py; names without a source are placeholders.
// iblis: std:c++17

struct Object_140680A10;
struct Object_14106FAB0_1;
struct Object_1413DF4F0;
struct Object_1417BFF30;
struct Object_142FC2DD0;
struct Vector_1401766B0;
struct Object_142FC4AC0;
struct Object_142FC4AC0_1;
struct Object_142FC4AC0_2;
struct Object_142FC4AC0_3;
struct Object_142FC4AC0_4;
struct Object_142FC4AC0_5;
struct Object_142FC4AC0_6;
struct Object_142FC4AC0_7;
struct Object_142FC4AC0
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                  // 0x08
    char _unk0x09[0x7];
    unsigned char n10;                  // 0x10
};
struct Object_142FC4AC0_1
{
    void* _unk0x00[2];
};
struct Object_142FC4AC0_2
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_142FC4AC0_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
};
struct Object_142FC4AC0_4
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_142FC4AC0_5
{
    void* _unk0x00[2];
};
struct Object_142FC4AC0_6
{
    char _unk0x00[0xC8];
    unsigned char nC8;                  // 0xC8
};
struct Object_142FC4AC0_7
{
    long long _unk0x00[2];
};

struct Temp_140679190
{
    Temp_140679190(void*);   // 0x00000001410630C0
    // iblis: differs a constructor
    ~Temp_140679190();   // 0x0000000140679190
    void* aData[2];
};
struct Maker_1413ED410
{
    Temp_140679190 Make();   // 0x00000001413ED410
    // iblis: differs a constructor
};
struct SharedRef_140679190
{
    ~SharedRef_140679190();   // 0x0000000140679190
    void* _unk0x00[1];
};
bool sub_00000001403975D0(void*);   // 0x00000001403975D0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000140675A40(void*, void*);   // 0x0000000140675A40
// iblis: differs the types here are placeholders, and the code is the same
bool sub_000000014067AF70(void*);   // 0x000000014067AF70
// iblis: differs the types here are placeholders, and the code is the same
void* sub_000000014067B010(void*);   // 0x000000014067B010
// iblis: differs the types here are placeholders, and the code is the same
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
// iblis: differs the types here are placeholders, and the code is the same
int sub_0000000140680A10(Object_140680A10*);   // 0x0000000140680A10
void* sub_00000001406E85E0(void*);   // 0x00000001406E85E0
bool sub_0000000141049250(void*, void*);   // 0x0000000141049250
void* sub_000000014105EC30(void*, int);   // 0x000000014105EC30
void Release_1401766B0(Vector_1401766B0*);   // 0x0000000141066C20
bool sub_000000014106B280(void*);   // 0x000000014106B280
void sub_000000014106FAB0(Object_14106FAB0_1*, void*);   // 0x000000014106FAB0
void* sub_00000001410784E0(void*);   // 0x00000001410784E0
void* sub_000000014107A060(void*);   // 0x000000014107A060
void sub_000000014110C240(void*, void*);   // 0x000000014110C240
void* sub_0000000141235490(void*, int);   // 0x0000000141235490
bool sub_0000000141254770(void*, int);   // 0x0000000141254770
void* sub_000000014128CA60(void*, int);   // 0x000000014128CA60
void* sub_000000014128E060(void*, int);   // 0x000000014128E060
bool sub_0000000141384290(void*);   // 0x0000000141384290
void* sub_0000000141384540(void*);   // 0x0000000141384540
void* sub_0000000141384790(void*);   // 0x0000000141384790
int sub_00000001413DF4F0(Object_1413DF4F0*);   // 0x00000001413DF4F0
void* sub_000000014144DD30(void*);   // 0x000000014144DD30
namespace EntitySystem { 
void* GetInstance();   // 0x00000001416F7130
}
void* sub_00000001416F7360(void*);   // 0x00000001416F7360
void sub_000000014176C430(void*, int);   // 0x000000014176C430
void sub_00000001417988D0(void*, void*);   // 0x00000001417988D0
void sub_00000001417BFF30(Object_1417BFF30*, void*, int, int);   // 0x00000001417BFF30
void* sub_00000001417C82F0(void*, int);   // 0x00000001417C82F0
void sub_0000000142FC2DD0(void*, Object_142FC2DD0*, void*);   // 0x0000000142FC2DD0
bool sub_0000000142FC50A0(void*, int, void*, void*, int, float, float, unsigned char);   // 0x0000000142FC50A0
// iblis: differs the types here are placeholders, and the code is the same
void* sub_0000000142FCF8C0(void*);   // 0x0000000142FCF8C0
bool sub_0000000142FCF9D0(unsigned char*);   // 0x0000000142FCF9D0

extern char g_000000014826EF50[];   // 0x000000014826EF50
// iblis: differs the types here are placeholders, and the code is the same

// 0x0000000142FC4AC0
bool sub_0000000142FC4AC0(Object_142FC4AC0* pArg1, int nArg2, void* pArg3, Object_142FC4AC0_3* pArg4, float fArg5, float fArg6, unsigned char nArg7)
{
    unsigned char nLocal1 = 0;
    if (sub_000000014106B280(&pArg1->n08) && sub_0000000142FCF9D0((unsigned char*)pArg4))
    {
        Object_142FC4AC0_1 tLocal2;
        sub_000000014144DD30(&tLocal2);
        void* pLocal3 = sub_0000000141384790(&pArg1->n08);
        sub_0000000142FC2DD0(pLocal3, (Object_142FC2DD0*)pArg4, &tLocal2);
        if (sub_0000000141384290(&tLocal2) && sub_000000014067AF70(pArg3))
        {
            void* pLocal4 = sub_00000001406E85E0(sub_000000014067B010(pArg3));
            if (sub_0000000141049250(&pArg1->n00, (void*)""))
            {
                pArg1->n00 = sub_00000001413DF4F0((Object_1413DF4F0*)pLocal4);
                void* pLocal5 = sub_0000000141235490(pLocal4, pArg1->n00);
                int nLocal6 = sub_0000000140680A10((Object_140680A10*)sub_000000014067B010(pArg3));
                int nLocal7 = pArg1->n00;
                sub_00000001417BFF30((Object_1417BFF30*)pLocal5, pLocal4, nLocal7, nLocal6);
                sub_000000014106FAB0((Object_14106FAB0_1*)pLocal5, g_000000014826EF50);
                void* pLocal8 = sub_00000001406806C0(sub_000000014067B010(pArg3));
                sub_00000001417988D0(pLocal8, &pArg1->n00);
            }
            sub_000000014176C430(pLocal4, pArg1->n00);
            void* pLocal9 = sub_0000000142FCF8C0(sub_0000000141384540(&tLocal2));
            if (!sub_00000001403975D0(pLocal9))
            {
                Object_142FC4AC0_2* pLocal10 = (Object_142FC4AC0_2*)sub_00000001417C82F0(pLocal4, pArg1->n00);
                sub_000000014110C240(&pLocal10->n28, pLocal9);
            }
        }
        nLocal1 = (unsigned char)sub_0000000142FC50A0(pArg1, nArg2, pArg3, &tLocal2, pArg4->n04, fArg5, fArg6, nArg7);
        if (nLocal1)
        {
            void* pLocal11 = sub_00000001416F7360(EntitySystem::GetInstance());
            void* pLocal12 = sub_000000014128CA60(pLocal11, nArg2);
            if (pLocal12)
            {
                void* pLocal13 = pLocal12;
                Object_142FC4AC0_4* pLocal14 = (Object_142FC4AC0_4*)sub_00000001410784E0(pLocal13);
                void* pLocal15 = sub_000000014107A060(pLocal13);
                for (; pLocal14 != pLocal15; pLocal14 = (Object_142FC4AC0_4*)(&pLocal14->n04))
                {
                    int nLocal16 = pLocal14->n00;
                    if (sub_0000000141254770(pLocal11, nLocal16))
                    {
                        void* pLocal17 = sub_000000014105EC30(pLocal11, nLocal16);
                        if (pLocal17)
                        {
                            Object_142FC4AC0_5 tLocal18;
                            Object_142FC4AC0_6* pLocal19;
                            sub_0000000140675A40(&tLocal18, (void*)&(const Temp_140679190&)((pLocal19 = (Object_142FC4AC0_6*)sub_000000014128E060(pLocal11, nLocal16), pLocal19) ? ((Maker_1413ED410*)(&pLocal19->nC8))->Make() : Temp_140679190(0)));
                            sub_0000000142FC4AC0((Object_142FC4AC0*)pLocal17, nLocal16, &tLocal18, pArg4, fArg5, fArg6, nArg7);
                            ((SharedRef_140679190*)(&tLocal18))->SharedRef_140679190::~SharedRef_140679190();
                        }
                    }
                }
            }
            *(Object_142FC4AC0_7*)(&pArg1->n10) = *(Object_142FC4AC0_7*)pArg4;
        }
        Release_1401766B0((Vector_1401766B0*)(&tLocal2));
    }
    return *(bool*)&nLocal1;
}
