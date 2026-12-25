// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include "D2Assert.h"

struct Object_140BED050;
struct Object_140BED050_1;
struct Object_140BED050_2;
struct Object_140BED050_3;
struct Object_140C9ED20;
struct Object_140BED050_3
{
    char _unk0x00[0x18];
};
struct Object_140BED050_2
{
    int n00;                                // 0x00
    char _unk0x04[0xC];
};
struct Object_140BED050_1
{
    void* p00;                              // 0x00
    long long n08;                          // 0x08
    Object_140C9ED20** p10;                 // 0x10
    void** p18;                             // 0x18
    int* p20;                               // 0x20
    long long* p28;                         // 0x28
};
struct Object_140BED050
{
    char _unk0x00[0x10];
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void sub_00000001404C8680(void*);   // 0x00000001404C8680
bool sub_00000001404C8C10(void*);   // 0x00000001404C8C10
void* sub_00000001404CE340(void*);   // 0x00000001404CE340
void* sub_0000000140A6A010(void*);   // 0x0000000140A6A010
void sub_0000000140BBFFF0(void*);   // 0x0000000140BBFFF0
void* sub_0000000140BED640(void*, void*);   // 0x0000000140BED640
void* sub_0000000140C66290(void*, void*, void*, void*);   // 0x0000000140C66290
bool sub_0000000140C664A0(void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C664A0
// iblis: differs the function keeps 4 parameters
bool sub_0000000140C66C50(void*, void*, void*, void*, void*, void*, void*, unsigned char);   // 0x0000000140C66C50
// iblis: differs the function keeps 4 parameters
bool sub_0000000140C67340(void*, void*, void*, void*, unsigned char);   // 0x0000000140C67340
// iblis: differs the function keeps 4 parameters
void* SUNIT_GetServerUnit(Object_140C9ED20*, int, int);   // 0x0000000140C99C80

// 0x0000000140BED050
void sub_0000000140BED050(Object_140BED050_1* pArg1, void* pArg2)
{
    Object_140BED050 tLocal1;
    sub_0000000140A6A010(&tLocal1);
    void* pLocal2 = pArg1->p00;
    long long nLocal3 = pArg1->n08;
    long long nLocal4 = (long long)sub_0000000140BED640(pLocal2, pArg2) << 2;
    int* pLocal5 = (int*)(nLocal3 + nLocal4);
    void* pLocal6 = SUNIT_GetServerUnit(*pArg1->p10, 4, *pLocal5);
    Object_140BED050_2 tLocal7;
    VectorConstructorIterator(&tLocal7, 16, 1, (void(*)(void*))sub_0000000140A6A010);
    Object_140BED050_3 tLocal8;
    sub_0000000140C66290(&tLocal8, *pArg1->p10, *pArg1->p18, pLocal6);
    if (sub_00000001404C8C10(&tLocal8))
        (&tLocal7)[0] = *(Object_140BED050_2*)sub_00000001404CE340(&tLocal8);
    else
    {
        sub_00000001404C8680(&tLocal8);
        return;
    }
    sub_00000001404C8680(&tLocal8);
    if (tLocal7.n00 == 0)
        return;
    if (!sub_0000000140C67340(*pArg1->p18, &tLocal1, pLocal5, (void*)1, 0))
        return;
    if (!sub_0000000140C664A0(*pArg1->p18, &tLocal1, &tLocal7, pLocal5, (void*)1, 0))
    {
        bool success = sub_0000000140C66C50(*pArg1->p18, nullptr, &tLocal1, nullptr, pLocal5, nullptr, (void*)1, 0);
        if (0)
            sub_0000000140BBFFF0(&success);
#line 1116 "D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Game\\src\\Player\\PlrModes.cpp"
        D2_ASSERT(success);
        return;
    }
    pArg1->p20[*pArg1->p28] = *pLocal5;
    ++*pArg1->p28;
    *pLocal5 = -1;
}
