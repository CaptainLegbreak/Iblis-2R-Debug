// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14033A3B0;
struct Object_1419FCD30_2;
struct Object_1419FCEE0_1;
struct Object_1419FDA40;
struct Object_1419FC8B0;
struct Object_1419FC8B0_1;
struct Object_1419FC8B0_2;
struct Object_1419FC8B0_3;
struct Object_1419FC8B0_4;
struct Object_1419FC8B0_5;
struct Object_1419FC8B0
{
    void* _unk0x00[2];
};
struct Object_1419FC8B0_1
{
    unsigned char n00;                  // 0x00
    char _unk0x01[0x17];
    void* p18;                          // 0x18
    void* p20;                          // 0x20
    unsigned char n28;                  // 0x28
    unsigned char n29;                  // 0x29
};
struct Object_1419FC8B0_2
{
    long long _unk0x00[4];
};
struct Object_1419FC8B0_3
{
    unsigned char n00;                  // 0x00
};
struct Object_1419FC8B0_4
{
    void* _unk0x00[2];
};
struct Object_1419FC8B0_5
{
    void* p00;                          // 0x00
};

extern char g_00000001460184F8[];   // 0x00000001460184F8
void* ZoneScoped(Object_14033A3B0*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_0000000140347B40(void*);   // 0x0000000140347B40
void sub_0000000140356950(void*);   // 0x0000000140356950
void* sub_0000000140381240(void*, void*);   // 0x0000000140381240
void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_00000001403EFA10(void*, void*);   // 0x00000001403EFA10
void* sub_000000014051AD20(void*);   // 0x000000014051AD20
void* sub_000000014051B590(void*);   // 0x000000014051B590
void* sub_000000014052F050(void*);   // 0x000000014052F050
float sub_0000000140530AA0(void*);   // 0x0000000140530AA0
void* sub_0000000141974FF0();   // 0x0000000141974FF0
void sub_00000001419FCD30(Object_1419FCD30_2*, int, float*, float*);   // 0x00000001419FCD30
void* sub_00000001419FCEE0(Object_1419FCEE0_1*);   // 0x00000001419FCEE0
void sub_00000001419FD3F0(void*, void*, void*, int, unsigned char);   // 0x00000001419FD3F0
void sub_00000001419FD810(void*, void*, void*, void*);   // 0x00000001419FD810
void* sub_00000001419FDA40(Object_1419FDA40*, unsigned char, float, float);   // 0x00000001419FDA40
void* sub_00000001419FDBB0(void*, void*);   // 0x00000001419FDBB0
void* sub_00000001419FE5F0(void*);   // 0x00000001419FE5F0
void* sub_00000001419FE670(void*);   // 0x00000001419FE670
void sub_00000001437095F0(void*);   // 0x00000001437095F0

namespace RumbleManager { void Update(Object_1419FC8B0_1* pArg1); }
// 0x00000001419FC8B0
void RumbleManager::Update(Object_1419FC8B0_1* pArg1)
{
    Object_1419FC8B0 tLocal1;
    ZoneScoped((Object_14033A3B0*)(&tLocal1), g_00000001460184F8, 1);
    if (pArg1->n29)
    {
        if (pArg1->n28)
        {
            pArg1->n28 = 0;
            void* pLocal3;
            void* pLocal2 = sub_00000001403EF270(&pLocal3);
            void* pLocal5;
            void* pLocal4;
            pArg1->p18 = sub_0000000140347B40(sub_0000000140381240(&pLocal4, sub_00000001403EFA10(pLocal2, &pLocal5)));
        }
        float fLocal6 = 0.0f;
        float fLocal7 = 0.0f;
        void* pLocal9;
        void* pLocal8 = sub_00000001403EF270(&pLocal9);
        void* pLocal10;
        void* pLocal11;
        pArg1->p20 = sub_0000000140347B40(sub_0000000140381240(&pLocal10, sub_00000001403EFA10(pLocal8, &pLocal11)));
        float fLocal12 = (float)(unsigned long long)((char*)pArg1->p20 - (char*)pArg1->p18) * 0.00100000005f;
        pArg1->p18 = pArg1->p20;
        Object_1419FC8B0_2 tLocal13;
        sub_000000014052F050(&tLocal13);
        sub_00000001437095F0(&tLocal13);
        void* pLocal14 = &tLocal13;
        unsigned long long nLocal15 = (unsigned long long)sub_000000014051AD20(pLocal14);
        void* pLocal16 = sub_000000014051B590(pLocal14);
        for (; (void*)nLocal15 != pLocal16; ++nLocal15)
        {
            char nLocal17 = (char)((Object_1419FC8B0_3*)nLocal15)->n00;
            sub_00000001419FCD30((Object_1419FCD30_2*)pArg1, nLocal17, &fLocal6, &fLocal7);
            void* pLocal18 = sub_0000000141974FF0();
            Object_1419FC8B0_4 tLocal20;
            void* pLocal19 = sub_00000001419FDA40((Object_1419FDA40*)(&tLocal20), (unsigned char)nLocal17, fLocal6, fLocal7);
            void* pLocal21;
            sub_00000001419FD3F0(pLocal18, &pLocal21, pLocal19, 1, 1);
            sub_0000000140356950(&pLocal21);
        }
        void* pLocal23;
        void* pLocal22 = ((Object_1419FC8B0_5*)sub_00000001419FDBB0(&pLocal23, &fLocal12))->p00;
        void* pLocal24 = pLocal22;
        void* pLocal25 = sub_00000001419FE670(&pArg1->n00);
        void* pLocal26 = sub_00000001419FE5F0(&pArg1->n00);
        void* pLocal27;
        sub_00000001419FD810(&pLocal27, pLocal26, pLocal25, pLocal24);
        sub_00000001419FCEE0((Object_1419FCEE0_1*)pArg1);
        sub_0000000140530AA0(&tLocal13);
    }
    sub_000000014033AAB0(&tLocal1);
}
