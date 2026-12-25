// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_141274570)(void*, void*, void*);
struct Object_14067AB90;
struct Object_14067AD90;
struct Object_141274570;
struct Object_141274570_1;
struct Object_141274570_2;
struct Object_141274570_3;
struct Object_141274570_4;
struct sub_000000014067A3F0_Object;
struct Object_141274570_4
{
    void* _unk0x00[3];
};
struct Object_141274570_3
{
    void* _unk0x00[4];
};
struct Object_141274570_2
{
    Fn_141274570* p00;                      // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x1F];
    unsigned char n28;                      // 0x28
};
struct Object_141274570_1
{
    void* _unk0x00[3];
};
struct Object_141274570
{
    void* _unk0x00[2];
};

int* sub_000000014067A3F0(sub_000000014067A3F0_Object*, unsigned long long);   // 0x000000014067A3F0
void* sub_000000014067AB90(Object_14067AB90*, long long);   // 0x000000014067AB90
void* sub_000000014067AD90(Object_14067AD90*, long long);   // 0x000000014067AD90
void* sub_000000014068B2A0(void*, int);   // 0x000000014068B2A0
void* sub_000000014068B410(void*, int);   // 0x000000014068B410
void* sub_000000014068B440(void*, int);   // 0x000000014068B440
void sub_00000001411A40C0(void*, void*, void*, void*);   // 0x00000001411A40C0
void* sub_0000000141265A10(void*);   // 0x0000000141265A10
void sub_00000001412C7A80(void*);   // 0x00000001412C7A80
void* sub_0000000141387FB0(void*, void*, void*);   // 0x0000000141387FB0
void* sub_00000001413FB600(void*, void*);   // 0x00000001413FB600

// 0x0000000141274570
void sub_0000000141274570(Object_141274570_2* pArg1, long long nArg2, void* pArg3, unsigned char nArg4)
{
    Object_141274570 tLocal1;
    tLocal1 = *(Object_141274570*)sub_0000000141265A10(pArg3);
    Object_141274570 tLocal2;
    tLocal2 = tLocal1;
    Object_141274570_1 tLocal3;
    Object_141274570_1* pLocal4 = &tLocal3;
    void* pLocal5 = &pArg1->n28;
    void* pLocal6 = sub_00000001413FB600(pLocal5, pLocal4);
    Object_141274570_3 tLocal7;
    Object_141274570_3* pLocal8 = &tLocal7;
    void* pLocal9 = &pArg1->n28;
    Object_141274570_4 tLocal10;
    void* pLocal11 = sub_00000001413FB600(pLocal9, &tLocal10);
    void* pLocal12 = sub_0000000141387FB0(pLocal11, pLocal8, (void*)nArg2);
    Object_141274570 tLocal13;
    tLocal13 = tLocal2;
    sub_00000001411A40C0(&nArg4, pLocal12, pLocal6, &tLocal13);
    sub_00000001412C7A80(&tLocal10);
    for (long long nLocal14 = 0; (unsigned long long)nLocal14 < nArg2; ++nLocal14)
    {
        long long nLocal15 = nLocal14;
        Object_14067AD90* pLocal16 = (Object_14067AD90*)(&pArg1->n28);
        long long nLocal17 = (long long)sub_000000014068B2A0(pArg1, *(int*)sub_000000014067AD90(pLocal16, nLocal15));
        while (nLocal15 != nLocal17)
        {
            Fn_141274570 pLocal18 = *pArg1->p00;
            Object_14067AD90* pLocal19 = (Object_14067AD90*)(&pArg1->n28);
            void* pLocal20 = sub_000000014068B2A0(pArg1, *(int*)sub_000000014067AD90(pLocal19, nLocal17));
            pLocal18(pArg1, (void*)nLocal17, pLocal20);
            Object_14067AB90* pLocal21 = (Object_14067AB90*)(&pArg1->n08);
            Object_14067AD90* pLocal22 = (Object_14067AD90*)(&pArg1->n28);
            sub_000000014067A3F0_Object* pLocal23 = (sub_000000014067A3F0_Object*)sub_000000014067AB90(pLocal21, (long long)sub_000000014068B440(pArg1, *(int*)sub_000000014067AD90(pLocal22, nLocal15)));
            Object_14067AD90* pLocal24 = (Object_14067AD90*)(&pArg1->n28);
            void* pLocal25 = sub_000000014068B410(pArg1, *(int*)sub_000000014067AD90(pLocal24, nLocal15));
            *sub_000000014067A3F0(pLocal23, (unsigned long long)pLocal25) = (int)nLocal15;
            nLocal15 = nLocal17;
            Object_14067AD90* pLocal26 = (Object_14067AD90*)(&pArg1->n28);
            nLocal17 = (long long)sub_000000014068B2A0(pArg1, *(int*)sub_000000014067AD90(pLocal26, nLocal15));
        }
    }
}
