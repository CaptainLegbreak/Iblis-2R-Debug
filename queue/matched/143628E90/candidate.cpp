// iblis: std:c++17


// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_143611DA0;
struct Object_1436132D0;
struct Object_143629D50;
struct Object_143629D50_1;
struct Object_14362A220_1;
struct Object_14362A870;
struct Object_14362D5E0;
struct Object_143633E80;
enum casResult : int;
struct Object_143628E90;
struct Object_143628E90_1;
struct Object_143628E90_2;
struct Object_143628E90_3;
struct Object_143628E90_4;
struct Object_143628E90_5;
struct Object_143628E90_6;
struct Object_143628E90_5;
struct Object_143628E90_5;
struct Object_143628E90_5;
struct Object_143628E90_5;
struct Object_143628E90_11;
struct Object_143628E90
{
    void* p00;                          // 0x00
    Object_143628E90_3* p08;            // 0x08
    Object_143628E90_6* p10;            // 0x10
    unsigned char n18;                  // 0x18
    char _unk0x19[0x17];
    void* p30;                          // 0x30
    int n38;                            // 0x38
    unsigned int n3C;                   // 0x3C
};
struct Object_143628E90_1
{
    void* p00;                          // 0x00
    char _unk0x08[0x28];
    unsigned char n30;                  // 0x30
    char _unk0x31[0x9F7];
    void* pA28;                         // 0xA28
};
struct Object_143628E90_2
{
    Object_143628E90_1* p00;            // 0x00
};
struct Object_143628E90_3
{
    char _unk0x00[0x1C];
    int n1C;                            // 0x1C
};
struct Object_143628E90_4
{
    void* _unk0x00[2];
};
struct Object_143628E90_5
{
    void* _unk0x00[2];
};
struct Object_143628E90_6
{
    unsigned char n00;                  // 0x00
};
struct Object_143628E90_11
{
    char _unk0x00[0x8];
    int n08;                            // 0x08
};

void sub_00000001403D13F0(void*);   // 0x00000001403D13F0
char const* sub_00000001435F0750(casResult);   // 0x00000001435F0750
void sub_00000001435FCA60(void*, void*, void*, float);   // 0x00000001435FCA60
void* sub_0000000143602E60(unsigned char);   // 0x0000000143602E60
int sub_0000000143611DA0(Object_143611DA0*, void*, void*, void*);   // 0x0000000143611DA0
struct Io_143612090
{
    int sub_0000000143612090(void*, long long, int, void*, void*, void*);   // 0x0000000143612090
    // iblis: differs a member
    void* p00;
};
void sub_00000001436293B0(void*, void*, void*);   // 0x00000001436293B0
void sub_0000000143629D50(Object_143629D50*, Object_143629D50_1*, int, unsigned char);   // 0x0000000143629D50
void sub_0000000143629F60(Object_14362A870*, Object_143628E90_5, long long, long long, unsigned int, unsigned int);   // 0x0000000143629F60
// iblis: differs a struct is passed by value
int sub_000000014362A220(Object_14362A220_1*, void*, void*);   // 0x000000014362A220
void* sub_000000014362A870(Object_14362A870*, int);   // 0x000000014362A870
int sub_000000014362A8B0(void*, void*, void*);   // 0x000000014362A8B0
void* sub_000000014362BDD0(int);   // 0x000000014362BDD0
void* sub_000000014362D5E0(Object_14362D5E0*, void*);   // 0x000000014362D5E0
void sub_000000014362DD80(void*, int, void*);   // 0x000000014362DD80
void* sub_0000000143633E80(Object_143633E80*, unsigned int);   // 0x0000000143633E80
void* sub_0000000143633F60(void*, int);   // 0x0000000143633F60
int sub_0000000143635AC0(void*);   // 0x0000000143635AC0
int sub_0000000143653850(void*);   // 0x0000000143653850
struct Buffer_1436539C0
{
    char* sub_00000001436539C0(void*);   // 0x00000001436539C0
    // iblis: differs a member
    void* p00;
};
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x0000000143628E90
void sub_0000000143628E90(void* pArg1, void* pArg2, void* pArg3)
{
    if (false)
    {
        sub_00000001403D13F0(&pArg2);
    }
    Object_143628E90* pLocal1 = (Object_143628E90*)pArg1;
    Object_143628E90_2* pLocal2 = (Object_143628E90_2*)pLocal1->p00;
    int nLocal3 = 0;
    void* pLocal4 = pLocal2->p00->pA28;
    int nLocal5 = sub_0000000143611DA0((Object_143611DA0*)pLocal4, pArg3, &nLocal3, 0);
    if (nLocal5)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp", 673, "Getting the result of an async read failed. Error: %s", (void*)sub_00000001435F0750((casResult)nLocal5));
        void* pLocal6 = &pLocal2->p00->n30;
        sub_00000001435FCA60(pLocal6, (void*)"dynamic.compaction.error.get_read_result", (void*)1, 1.0f);
        sub_0000000143629D50((Object_143629D50*)pLocal2, (Object_143629D50_1*)pLocal1, nLocal5, 1);
        return;
    }
    pLocal1->n38 = nLocal3;
    void* pLocal7 = sub_000000014362BDD0(pLocal1->p08->n1C);
    unsigned int nLocal8 = pLocal1->n3C;
    unsigned int nLocal9 = nLocal3;
    void* pLocal10 = pLocal1->p30;
    Object_143628E90_4 tLocal12;
    void* pLocal11 = &tLocal12;
    Object_143628E90_5 tLocal13;
    tLocal13 = *(Object_143628E90_5*)sub_000000014362D5E0((Object_14362D5E0*)pLocal11, &pLocal1->p10->n00);
    Object_143628E90_5 tLocal14;
    tLocal14 = tLocal13;
    Object_143628E90_5 tLocal15;
    tLocal15 = tLocal14;
    sub_0000000143629F60((Object_14362A870*)pLocal2, tLocal15, (long long)pLocal7, (long long)pLocal10, nLocal9, nLocal8);
    if (!pLocal1->n3C)
    {
        void* pLocal17 = &pLocal1->n18;
        void* pLocal18 = pLocal2->p00->p00;
        int nLocal19 = sub_0000000143653850(pLocal1->p10);
        sub_000000014362DD80(pLocal17, nLocal19, pLocal18);
        unsigned int nLocal20 = 0;
        for (; nLocal20 < (unsigned int)sub_0000000143635AC0(&pLocal1->n18); ++nLocal20)
        {
            void* pLocal21 = pLocal1->p10;
            int nLocal22 = ((Object_143628E90_11*)sub_0000000143633E80((Object_143633E80*)pLocal21, nLocal20))->n08;
            void* pLocal23 = &pLocal1->n18;
            void* pLocal24 = sub_0000000143633F60(pLocal23, nLocal20);
            void* pLocal25 = sub_000000014362A870((Object_14362A870*)pLocal2, nLocal22);
            nLocal5 = sub_000000014362A8B0(pLocal2, pLocal25, pLocal24);
            if (nLocal5)
            {
                sub_0000000143629D50((Object_143629D50*)pLocal2, (Object_143629D50_1*)pLocal1, nLocal5, 1);
                return;
            }
        }
        nLocal5 = sub_000000014362A220((Object_14362A220_1*)pLocal2, pLocal1->p10, pLocal7);
        if (nLocal5)
        {
            sub_0000000143629D50((Object_143629D50*)pLocal2, (Object_143629D50_1*)pLocal1, nLocal5, 1);
            return;
        }
    }
    void* pLocal26 = sub_0000000143602E60(1);
    nLocal5 = ((Io_143612090*)pLocal2->p00->pA28)->sub_0000000143612090(pLocal1->p30, (long long)(((Buffer_1436539C0*)pLocal1->p10)->sub_00000001436539C0(pLocal7) + pLocal1->n3C), pLocal1->n38, pLocal26, (void*)sub_00000001436293B0, pArg1);
    if (nLocal5)
    {
        LogWrite("casc", 4, "D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\casc\\1.4.28\\src\\maintenance\\compactor.cpp", 729, "Failed to queue async write. Error: %s", (void*)sub_00000001435F0750((casResult)nLocal5));
        void* pLocal32 = &pLocal2->p00->n30;
        sub_00000001435FCA60(pLocal32, (void*)"dynamic.compaction.error.async_write", (void*)1, 1.0f);
        sub_0000000143629D50((Object_143629D50*)pLocal2, (Object_143629D50_1*)pLocal1, nLocal5, 1);
    }
}
