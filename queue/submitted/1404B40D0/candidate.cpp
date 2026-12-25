// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404B40D0;
struct Object_1404B40D0_1;
struct UNIT;
struct Object_1404B40D0_1
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Object_1404B40D0
{
    char _unk0x00[0x34];
    int n34;                                // 0x34
    int n38;                                // 0x38
    int n3C;                                // 0x3C
    int n40;                                // 0x40
};

extern int g_0000000149D5E224;   // 0x0000000149D5E224
int UnitGetControlIndex();   // 0x0000000140367E00
int GameGetFrameCount();   // 0x00000001403690F0
UNIT* UnitGetControl(int);   // 0x000000014039CEC0
int sub_00000001404B2DA0(void*);   // 0x00000001404B2DA0
// iblis: differs the class name of a placeholder constructor is not the function's name
int sub_00000001404B2EF0(void*);   // 0x00000001404B2EF0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* sub_00000001404B3010(unsigned int);   // 0x00000001404B3010
void* sub_00000001404B3060(void*);   // 0x00000001404B3060
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001404B31C0(UNIT*, int, int, int*, int*);   // 0x00000001404B31C0
void sub_00000001404B3860(void*, int);   // 0x00000001404B3860
void sub_00000001404B3D30(void*);   // 0x00000001404B3D30
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140601530(int, UNIT*, int, int, unsigned char);   // 0x0000000140601530
void sub_0000000140601CB0(void*, int);   // 0x0000000140601CB0
int sub_0000000140602320(void*);   // 0x0000000140602320
int StatsGetState(UNIT*, int);   // 0x00000001409D1C80
int UnitGetNodeIndex(UNIT*);   // 0x00000001409F5EE0

// 0x00000001404B40D0
void sub_00000001404B40D0(UNIT* pArg1, int nArg2)
{
    int nLocal1 = sub_00000001404B2EF0(pArg1);
    int nLocal2 = UnitGetNodeIndex(pArg1);
    if (nLocal1 == 1 && StatsGetState(pArg1, 146))
        return;
    int nLocal3;
    int nLocal4;
    sub_00000001404B31C0(pArg1, nLocal2, nArg2, &nLocal4, &nLocal3);
    void* pLocal5 = sub_0000000140601530(nLocal4, pArg1, 0, 0, 0);
    sub_0000000140601530(nLocal3, pArg1, 0, 0, 0);
    if (pLocal5 && pArg1 == UnitGetControl(UnitGetControlIndex()))
        sub_0000000140601CB0(pLocal5, 255);
    if (nLocal1 == 1 && nArg2 == 0)
        sub_00000001404B3D30(pArg1);
    if (StatsGetState(pArg1, 1))
        return;
    if ((nLocal2 & 0xF0) == 160)
        return;
    if (nLocal1 == 1)
    {
        Object_1404B40D0* pLocal6 = (Object_1404B40D0*)sub_00000001404B3060(pArg1);
        if (pLocal6)
        {
            int nLocal7 = 0;
            int nLocal8 = 0;
            if (nArg2 == 3 || nArg2 == 13)
            {
                if (!sub_0000000140602320(pArg1))
                {
                    nLocal7 = pLocal6->n34;
                    nLocal8 = pLocal6->n38;
                }
            }
            else
            {
                nLocal7 = pLocal6->n3C;
                nLocal8 = pLocal6->n40;
            }
            if (nLocal7 != 0)
                sub_0000000140601530(nLocal7, pArg1, nLocal8, 0, 0);
            if (nLocal7 == 745)
            {
                sub_0000000140601530(746, pArg1, 0, 0, 0);
                sub_0000000140601530(747, pArg1, 0, 0, 0);
            }
        }
    }
    if (nLocal1 == 0)
    {
        Object_1404B40D0_1* pLocal9 = (Object_1404B40D0_1*)sub_00000001404B3010(sub_00000001404B2DA0(pArg1));
        if (pLocal9)
        {
            int nLocal10 = 0;
            int nLocal11 = 0;
            if (nArg2 == 4 || nArg2 == 19)
            {
                if (!sub_0000000140602320(pArg1))
                {
                    nLocal10 = pLocal9->n00;
                    nLocal11 = 2;
                }
            }
            else
            {
                nLocal10 = pLocal9->n04;
                nLocal11 = 1;
            }
            if (nLocal10 != 0)
                sub_0000000140601530(nLocal10, pArg1, nLocal11, 0, 0);
        }
    }
    sub_00000001404B3860(pArg1, GameGetFrameCount());
    g_0000000149D5E224 = GameGetFrameCount();
}
