// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef int (*Fn_1433B8020)(void*);
typedef int (*Fn_1433B8020_1)(int, void*, void*);
struct Object_14101D360;
struct Object_1433B8020;
struct Object_1433B8020_1;
struct Object_1433B8020_2;
struct Object_1433B8020_2
{
    void* _unk0x00[2];
};
struct Object_1433B8020_1
{
    void* p00;                              // 0x00
    int _unk0x08;
    int n0C;                                // 0x0C
};
struct Object_1433B8020
{
    char _unk0x00[0x40];
    Fn_1433B8020_1 p40;                     // 0x40
    Fn_1433B8020 p48;                       // 0x48
    char _unk0x50[0x188];
    void* p1D8;                             // 0x1D8
};

void* sub_000000014101D360(Object_14101D360*, unsigned char);   // 0x000000014101D360
void* LogFmt(void*, void*, unsigned char, void*, void*, void*, ...);   // 0x000000014327DCC0
void* sub_00000001433B8D90(int);   // 0x00000001433B8D90

// 0x00000001433B8020
void sub_00000001433B8020(Object_1433B8020* pArg1, void* pArg2)
{
    if (pArg1->p1D8)
    {
        int nLocal1;
        int nLocal2 = pArg1->p48(&nLocal1);
        if (nLocal2 == 1)
        {
            if (nLocal1 != 0)
            {
                Object_1433B8020_1 tLocal3;
                nLocal2 = pArg1->p40(1, &pArg2, &tLocal3);
                if (nLocal2 == 1)
                {
                    void* pLocal4 = sub_00000001433B8D90(nLocal1);
                    void* pLocal5;
                    void* pLocal6;
                    void* pLocal7;
                    void* pLocal8;
                    void* pLocal9;
                    void* pLocal10;
                    void* pLocal11;
                    void* pLocal12;
                    Object_14101D360* pLocal13;
                    Object_14101D360* pLocal14;
                    Object_14101D360* pLocal15;
                    Object_14101D360* pLocal16;
                    switch (tLocal3.n0C)
                    {
                    case 3:
                        pLocal16 = (Object_14101D360*)(&pLocal12);
                        LogFmt(pArg1, &pLocal11, 2, (void*)"pmAftermath::CheckCmdListStatus", *(void**)sub_000000014101D360(pLocal16, 1), (void*)"GPU %s but the context status is invalid (error %.8x)\n", pLocal4, tLocal3.n0C);
                        break;
                    case 1:
                        pLocal15 = (Object_14101D360*)(&pLocal10);
                        LogFmt(pArg1, &pLocal9, 2, (void*)"pmAftermath::CheckCmdListStatus", *(void**)sub_000000014101D360(pLocal15, 1), (void*)"GPU %s on marker %s\n", pLocal4, tLocal3.p00);
                        break;
                    case 2:
                        pLocal14 = (Object_14101D360*)(&pLocal8);
                        LogFmt(pArg1, &pLocal7, 2, (void*)"pmAftermath::CheckCmdListStatus", *(void**)sub_000000014101D360(pLocal14, 1), (void*)"GPU %s but finished\n", pLocal4);
                        break;
                    case 0:
                        pLocal13 = (Object_14101D360*)(&pLocal6);
                        LogFmt(pArg1, &pLocal5, 2, (void*)"pmAftermath::CheckCmdListStatus", *(void**)sub_000000014101D360(pLocal13, 1), (void*)"GPU %s but not started\n", pLocal4);
                    }
                }
                else
                {
                    void* pLocal17;
                    Object_14101D360* pLocal18 = (Object_14101D360*)(&pLocal17);
                    void* pLocal19;
                    LogFmt(pArg1, &pLocal19, 2, (void*)"pmAftermath::CheckCmdListStatus", *(void**)sub_000000014101D360(pLocal18, 1), (void*)"Couldn't get the context data (result: %.8x)\n", nLocal2);
                }
            }
            return;
        }
        void* pLocal20;
        Object_14101D360* pLocal21 = (Object_14101D360*)(&pLocal20);
        Object_1433B8020_2 tLocal22;
        LogFmt(pArg1, &tLocal22, 2, (void*)"pmAftermath::CheckCmdListStatus", *(void**)sub_000000014101D360(pLocal21, 1), (void*)"Couldn't get the device status (result: %.8x)\n", nLocal2);
    }
}
