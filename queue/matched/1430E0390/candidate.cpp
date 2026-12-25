// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1430E0390)(void*, void*, int, int, int, void*);
struct Object_1430E0390;
struct Object_1430E0390_1;
struct Object_1430E0390_2;
struct Object_1430E0390_2
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1430E0390_1
{
    char _unk0x00[0x100];
    Fn_1430E0390 p100;                      // 0x100
};
struct Object_1430E0390
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
};

void* sub_0000000142CE4350(void*);   // 0x0000000142CE4350
void* sub_0000000142CEF2B0(void*);   // 0x0000000142CEF2B0
void* sub_00000001430E3FB0(void*, void*);   // 0x00000001430E3FB0
void* sub_00000001430E44B0(void*);   // 0x00000001430E44B0
void* sub_00000001430E44E0(void*);   // 0x00000001430E44E0

// 0x00000001430E0390
void* sub_00000001430E0390(Object_1430E0390* pArg1, void* pArg2, Object_1430E0390_1** pArg3, int nArg4, void* pArg5)
{
    void* pLocal1;
    if (pArg2 < sub_00000001430E44E0(&pArg1->n78) && *(int*)(pLocal1 = &pArg1->n78, sub_00000001430E3FB0(pLocal1, pArg2)) == nArg4)
    {
        int nLocal2 = 0;
        void* pLocal3 = pArg5;
        void** pLocal4 = (void**)sub_0000000142CE4350(pLocal3);
        for (void** pLocal5 = (void**)sub_0000000142CEF2B0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
        {
            void* pLocal6;
            nLocal2 = (pLocal6 = *pLocal4) ? 0 : nLocal2 + 1;
        }
        Fn_1430E0390 pLocal7 = (*pArg3)->p100;
        void* pLocal8 = sub_0000000142CE4350(pArg5);
        int nLocal9 = (int)(long long)sub_00000001430E44B0(pArg5) - nLocal2;
        void* pLocal10 = &pArg1->n78;
        void* pLocal11 = ((Object_1430E0390_2*)sub_00000001430E3FB0(pLocal10, pArg2))->p08;
        pLocal7(pArg3, pLocal11, 0, 0, nLocal9, pLocal8);
    }
    return pArg1;
}
