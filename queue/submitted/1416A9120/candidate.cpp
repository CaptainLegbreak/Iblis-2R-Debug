// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1415B6880_1;
struct Object_1415B6880_3;
struct Object_1416A9120;
struct Object_1416A9120_1;
struct Object_1416A9120_2;
struct Object_1416A9120_3;
struct Object_1416A9120_4;
struct Object_1416A9120_5;
struct Object_1416A9120_6;
struct Object_1416A9120_7;
struct Object_1416A9120_3
{
    long long _unk0x00[4];
};
struct Object_1416A9120_7
{
    int n00;                            // 0x00
    char _unk0x04[0x4];
};
struct Object_1416A9120
{
    char _unk0x00[0x88];
    void* p88;                          // 0x88
    char _unk0x90[0xD8];
    Object_1416A9120_3 a168[9];
    int a288[10];
    Object_1416A9120_7 a2B0[1];
};
struct Object_1416A9120_1
{
    void* _unk0x00[1];
};
struct Object_1416A9120_2
{
    void* _unk0x00[3];
};
struct Object_1416A9120_4
{
    int n00;                            // 0x00
    unsigned char n04;                  // 0x04
};
struct Object_1416A9120_5
{
    int _unk0x00;
    unsigned char n04;                  // 0x04
    unsigned char _unk0x05;
    unsigned short _unk0x06;
};
struct Object_1416A9120_6
{
    int n00;                            // 0x00
};

void* sub_00000001403BE2E0(void*, void*);   // 0x00000001403BE2E0
void* sub_00000001415B6880(Object_1415B6880_1*, Object_1415B6880_3*, int);   // 0x00000001415B6880
int sub_00000001416A9340(int, int);   // 0x00000001416A9340
void* sub_00000001416A9A90(void*);   // 0x00000001416A9A90
void* sub_00000001416A9AA0(void*);   // 0x00000001416A9AA0
void sub_00000001416A9AC0(void*, void*, void*);   // 0x00000001416A9AC0
void sub_00000001416A9B60(void*, void*, void*);   // 0x00000001416A9B60
void* sub_00000001416AA190(void*);   // 0x00000001416AA190
void* sub_00000001416AA1B0(void*);   // 0x00000001416AA1B0

// 0x00000001416A9120
void sub_00000001416A9120(Object_1416A9120* pArg1)
{
    Object_1416A9120_1 tLocal3 = {};
    void* pLocal1 = sub_00000001416A9AA0((char*)pArg1 + 684);
    void* pLocal2 = sub_00000001416A9A90((char*)pArg1 + 684);
    sub_00000001416A9AC0(pLocal2, pLocal1, &tLocal3);
    if (pArg1->p88)
    {
        int nLocal4 = 0;
        for (; nLocal4 < 3; ++nLocal4)
        {
            int nLocal5 = 0;
            for (; nLocal5 < 3; ++nLocal5)
            {
                int nLocal6 = sub_00000001416A9340(nLocal4, nLocal5);
                Object_1416A9120_2 tLocal7;
                sub_00000001416A9B60(&tLocal7, &pArg1->a168[nLocal6], (void*)(long long)pArg1->a288[nLocal6]);
                void* pLocal8 = &tLocal7;
                Object_1416A9120_4* pLocal9 = (Object_1416A9120_4*)sub_00000001416AA190(pLocal8);
                void* pLocal10 = sub_00000001416AA1B0(pLocal8);
                for (; pLocal9 != pLocal10; pLocal9 = (Object_1416A9120_4*)(&pLocal9->n04))
                {
                    int nLocal11 = pLocal9->n00;
                    void* pLocal12 = pArg1->p88;
                    Object_1416A9120_5 tLocal13;
                    sub_00000001415B6880((Object_1415B6880_1*)pLocal12, (Object_1415B6880_3*)(&tLocal13), nLocal11);
                    *(int*)((char*)pArg1 + (long long)nLocal5 * 8 + 684) = ((Object_1416A9120_6*)sub_00000001403BE2E0((char*)pArg1 + 684 + (long long)nLocal5 * 8, &tLocal13))->n00;
                    pArg1->a2B0[nLocal4].n00 = ((Object_1416A9120_6*)sub_00000001403BE2E0(&pArg1->a2B0[nLocal4], &tLocal13.n04))->n00;
                }
            }
        }
    }
}
