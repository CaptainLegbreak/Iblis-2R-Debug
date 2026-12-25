// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140397860;
struct Object_140A0E290;
struct Object_140A0E290_1;
struct Object_140A0E290_2;
struct Object_140A0E290_3;
struct Object_140A24CD0_1;
struct Object_140A0E290_3
{
    unsigned char n00;                      // 0x00
};
struct Object_140A0E290_2
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A0E290_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_140A0E290
{
    char _unk0x00[0x238];
    unsigned char n238;                     // 0x238
    char _unk0x239[0x5F];
};

extern char g_0000000149E91848[];   // 0x0000000149E91848
void* sub_0000000140396400(void*);   // 0x0000000140396400
void* sub_0000000140397860(Object_140397860*);   // 0x0000000140397860
void sub_0000000140A0E1A0();   // 0x0000000140A0E1A0
void* sub_0000000140A17380(void*, void*, int);   // 0x0000000140A17380
void sub_0000000140A17D10(void*, void*, unsigned char);   // 0x0000000140A17D10
void* sub_0000000140A180F0(void*, void*);   // 0x0000000140A180F0
bool sub_0000000140A1C220(void*);   // 0x0000000140A1C220
void* sub_0000000140A1C260(void*);   // 0x0000000140A1C260
void* sub_0000000140A246D0(void*);   // 0x0000000140A246D0
void* sub_0000000140A24CD0(Object_140A24CD0_1*);   // 0x0000000140A24CD0
void* sub_0000000140A24DF0(void*, void*);   // 0x0000000140A24DF0
void sub_0000000140A253E0(void*, void*);   // 0x0000000140A253E0

// 0x0000000140A0E290
void sub_0000000140A0E290(int nArg1, int nArg2)
{
    if (sub_0000000140A1C220(g_0000000149E91848))
    {
        Object_140A24CD0_1* pLocal1 = (Object_140A24CD0_1*)sub_0000000140A1C260(g_0000000149E91848);
        Object_140A0E290* pLocal2 = (Object_140A0E290*)sub_0000000140A246D0(pLocal1);
        for (Object_140A0E290* pLocal3 = (Object_140A0E290*)sub_0000000140A24CD0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
        {
            Object_140A0E290* pLocal4 = pLocal2;
            int nLocal5;
            int nLocal6 = *(int*)sub_0000000140A180F0(&nLocal5, &nArg1);
            int nLocal7 = nLocal6;
            void* pLocal8 = sub_0000000140397860((Object_140397860*)(&pLocal4->n238));
            void* pLocal9 = sub_0000000140396400(&pLocal4->n238);
            Object_140A0E290_1* pLocal10 = (Object_140A0E290_1*)sub_0000000140A17380(pLocal9, pLocal8, nLocal7);
            if (nArg2 == 0)
            {
                if ((void*)pLocal10 != (void*)sub_0000000140397860((Object_140397860*)(&pLocal4->n238)))
                {
                    void* pLocal11 = &pLocal4->n238;
                    sub_0000000140A24DF0(pLocal11, pLocal10);
                }
            }
            else if ((void*)pLocal10 != (void*)sub_0000000140397860((Object_140397860*)(&pLocal4->n238)))
            {
                pLocal10->n00 = nArg1;
                pLocal10->n04 = nArg2;
            }
            else
            {
                void* pLocal12 = &pLocal4->n238;
                Object_140A0E290_2 tLocal13;
                tLocal13.n00 = nArg1;
                tLocal13.n04 = nArg2;
                sub_0000000140A253E0(pLocal12, &tLocal13);
                Object_140A0E290_3 tLocal14 = {};
                unsigned char nLocal15 = tLocal14.n00;
                unsigned char nLocal16 = nLocal15;
                void* pLocal17 = sub_0000000140397860((Object_140397860*)(&pLocal4->n238));
                void* pLocal18 = sub_0000000140396400(&pLocal4->n238);
                sub_0000000140A17D10(pLocal18, pLocal17, nLocal16);
            }
        }
        sub_0000000140A0E1A0();
    }
}
