// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct LootFilterString;
struct Object_144AF7360;
struct Object_144AF7360_1;
struct Object_144AF7360_2;
struct Object_144AF7360_3;
struct Object_144AF7360_4;
struct Object_144AF7360_5;
struct Object_144AF7360_6;
struct Object_144AF7360_7;
struct Object_144AF7360
{
    char _unk0x00[0x20];
    unsigned char n20;                  // 0x20
};
struct Object_144AF7360_1
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_144AF7360_2
{
    void* p00;                          // 0x00
};
struct Object_144AF7360_3
{
    unsigned char n00;                  // 0x00
};
struct Object_144AF7360_4
{
    void* p00;                          // 0x00
    unsigned char n08;                  // 0x08
};
struct Object_144AF7360_5
{
    void* p00;                          // 0x00
};
struct Object_144AF7360_6
{
    unsigned int n00;                   // 0x00
};
struct Object_144AF7360_7
{
    unsigned char n00;                  // 0x00
};

struct Class_14033AC50
{
    void* operator[](void*);   // 0x000000014033AC50
    void* _unk0x00[1];
};
extern char g_0000000149CD82F8[];   // 0x0000000149CD82F8
LootFilterString* sub_0000000140362050(LootFilterString*, LootFilterString const*);   // 0x0000000140362050
void* sub_000000014098B860(void*, void*);   // 0x000000014098B860
void* sub_0000000144AF78A0(char);   // 0x0000000144AF78A0
void* sub_0000000144AFC380(void*);   // 0x0000000144AFC380
bool sub_0000000144AFC640(void*);   // 0x0000000144AFC640
void* sub_0000000144AFC8F0(void*);   // 0x0000000144AFC8F0

// 0x0000000144AF7360
void sub_0000000144AF7360(Object_144AF7360* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    sub_0000000140362050((LootFilterString*)pArg3, (LootFilterString const*)pArg2);
    unsigned int nLocal1 = 0;
    if (sub_0000000144AFC640(&pArg1->n20))
    {
        void* pLocal2 = pArg4;
        Object_144AF7360_1* pLocal3 = (Object_144AF7360_1*)sub_0000000144AFC380(pLocal2);
        void* pLocal4 = sub_0000000144AFC8F0(pLocal2);
        for (; pLocal3 != pLocal4; pLocal3 = (Object_144AF7360_1*)(&pLocal3->n08))
        {
            Object_144AF7360_2 tLocal5;
            tLocal5.p00 = pLocal3->p00;
            unsigned long long nLocal6 = (unsigned long long)((char*)((Class_14033AC50*)pArg3)->operator[](0) + *(int*)((char*)&tLocal5 + 0));
            void* pLocal7 = (char*)((Class_14033AC50*)pArg3)->operator[](0) + *(int*)((char*)&tLocal5 + 4);
            for (; (void*)nLocal6 != pLocal7; ++nLocal6)
            {
                unsigned char nLocal8 = ((unsigned char*)g_0000000149CD82F8)[nLocal1];
                ++nLocal1;
                ((Object_144AF7360_3*)nLocal6)->n00 = nLocal8;
                nLocal1 = nLocal1 % 8;
            }
        }
        return;
    }
    void* pLocal9 = pArg4;
    Object_144AF7360_4* pLocal10 = (Object_144AF7360_4*)sub_0000000144AFC380(pLocal9);
    void* pLocal11 = sub_0000000144AFC8F0(pLocal9);
    for (; pLocal10 != pLocal11; pLocal10 = (Object_144AF7360_4*)(&pLocal10->n08))
    {
        Object_144AF7360_5 tLocal12;
        tLocal12.p00 = pLocal10->p00;
        int nLocal13 = *(int*)((char*)&tLocal12 + 0);
        for (; nLocal13 != *(int*)((char*)&tLocal12 + 4); ++nLocal13)
        {
            Object_144AF7360_6* pLocal14 = (Object_144AF7360_6*)sub_000000014098B860(pArg5, (void*)(long long)nLocal13);
            Object_144AF7360_7* pLocal15 = (Object_144AF7360_7*)((char*)((Class_14033AC50*)pArg3)->operator[](0) + pLocal14->n00);
            void* pLocal16 = sub_0000000144AF78A0((char)pLocal15->n00);
            unsigned long long nLocal17 = 0;
            for (; (void*)nLocal17 < pLocal16; ++nLocal17)
            {
                pLocal15 = (Object_144AF7360_7*)((char*)((Class_14033AC50*)pArg3)->operator[](0) + pLocal14->n00 + nLocal17);
                unsigned char nLocal18 = ((unsigned char*)g_0000000149CD82F8)[nLocal1];
                ++nLocal1;
                pLocal15->n00 = nLocal18;
                nLocal1 = nLocal1 % 8;
            }
        }
    }
}
