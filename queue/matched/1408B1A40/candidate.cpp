// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1408B1A40;
struct Object_1408B1A40_1;
struct Object_1408B1A40_10;
struct Object_1408B1A40_11;
struct Object_1408B1A40_2;
struct Object_1408B1A40_3;
struct Object_1408B1A40_4;
struct Object_1408B1A40_5;
struct Object_1408B1A40_6;
struct Object_1408B1A40_7;
struct Object_1408B1A40_8;
struct Object_1408B1A40_9;
struct Object_1408B7E90_Arg3;
struct UNIT;
struct Object_1408B7E90_Arg3
{
    char _unk0x00[0x10];
};
struct Object_1408B1A40_11
{
    char _unk0x00[0x10];
};
struct Object_1408B1A40_10
{
    char _unk0x00[0x10];
};
struct Object_1408B1A40_9
{
    char _unk0x00[0x10];
};
struct Object_1408B1A40_8
{
    char _unk0x00[0x10];
};
struct Object_1408B1A40_7
{
    char _unk0x00[0x10];
};
struct Object_1408B1A40_6
{
    char _unk0x00[0x10];
};
struct Object_1408B1A40_5
{
    char _unk0x00[0x10];
};
struct Object_1408B1A40_4
{
    char _unk0x00[0x10];
};
struct Object_1408B1A40_3
{
    char _unk0x00[0x400];
};
struct Object_1408B1A40_2
{
    char _unk0x00[0x10];
};
struct Object_1408B1A40_1
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0xD];
    unsigned char n2E;                      // 0x2E
};
struct Object_1408B1A40
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    int n08;                                // 0x08
    int n0C;                                // 0x0C
};

void* sub_0000000140384160(void*, void*);   // 0x0000000140384160
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void* sub_000000014040D210(void*, void*);   // 0x000000014040D210
void sub_00000001404B6510(void*);   // 0x00000001404B6510
int sub_00000001404C72F0(void*, void*, ...);   // 0x00000001404C72F0
bool sub_00000001406011D0(void*);   // 0x00000001406011D0
void* sub_0000000140601460(void*);   // 0x0000000140601460
void* sub_00000001408B7E90(void*, void*, Object_1408B7E90_Arg3);   // 0x00000001408B7E90
void* sub_00000001408B7F30(void*, void*, void*);   // 0x00000001408B7F30
void* sub_00000001408B8430(unsigned char, int);   // 0x00000001408B8430
void sub_00000001408E0C50(void*, int, void*, int, int, unsigned char, int);   // 0x00000001408E0C50
unsigned char UnitGetGameVersion(UNIT const*);   // 0x00000001409F3830
int ITEMSDataTestFlagsDebug(UNIT*, int, int, void*);   // 0x0000000140A40170
bool sub_0000000140A406E0(void*);   // 0x0000000140A406E0
unsigned char sub_0000000140A476E0(UNIT*);   // 0x0000000140A476E0
bool sub_0000000140A47920(void*);   // 0x0000000140A47920
bool ITEMMODSIsMagicProperty(void*);   // 0x0000000140B1BCE0
void* sub_0000000140F44630(void*);   // 0x0000000140F44630

// 0x00000001408B1A40
void sub_00000001408B1A40(UNIT* pArg1, void* pArg2, Object_1408B1A40* pArg3, void* pArg4)
{
    unsigned char nLocal1 = 0;
    int nLocal2 = 0;
    int nLocal3 = 0;
    if (sub_0000000140A406E0(pArg1) && pArg3 && sub_00000001406011D0(pArg4) && ITEMSDataTestFlagsDebug(pArg1, 0x800, 236, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
    {
        unsigned char nLocal4 = UnitGetGameVersion((UNIT const*)pArg1);
        for (int nLocal5 = 0; (unsigned long long)(long long)nLocal5 < *(unsigned long long*)sub_0000000140601460(pArg4); ++nLocal5)
        {
            if (!ITEMMODSIsMagicProperty(&pArg3[nLocal5]))
                break;
            Object_1408B1A40_1* pLocal6 = (Object_1408B1A40_1*)sub_00000001408B8430(nLocal4, pArg3[nLocal5].n00);
            if (!pLocal6)
                break;
            Object_1408B1A40_2 tLocal7;
            void* pLocal8 = sub_00000001408B7E90(&pLocal6->n20, &pLocal6->n2E, *(Object_1408B7E90_Arg3*)sub_00000001408B7F30(&tLocal7, &pArg3, &nLocal5));
            if ((void*)pLocal8 != (void*)(&pLocal6->n2E))
            {
                nLocal2 = pArg3[nLocal5].n08;
                nLocal3 = sub_0000000140A476E0(pArg1) < pArg3[nLocal5].n0C ? sub_0000000140A476E0(pArg1) : pArg3[nLocal5].n0C;
                nLocal1 = 1;
                break;
            }
        }
    }
    Object_1408B1A40_3 tLocal9;
    if (ITEMSDataTestFlagsDebug(pArg1, 0x800, 269, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp") && ITEMSDataTestFlagsDebug(pArg1, 0x400000, 269, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
    {
        if (nLocal1)
        {
            Object_1408B1A40_4 tLocal10;
            Object_1408B1A40_4* pLocal11 = &tLocal10;
            sub_00000001408E0C50(&tLocal9, 0x400, sub_0000000140F44630(sub_0000000140384160(pLocal11, (void*)"strItemModEtherealSocketed")), nLocal2, nLocal3, 0, 0);
        }
        else
        {
            int nLocal12 = sub_0000000140A47920(pArg1);
            Object_1408B1A40_5 tLocal13;
            Object_1408B1A40_5* pLocal14 = &tLocal13;
            void* pLocal15 = sub_0000000140F44630(sub_0000000140384160(pLocal14, (void*)"strItemModEtherealSocketed"));
            sub_00000001404C72F0(&tLocal9, pLocal15, nLocal12);
        }
        sub_000000014040D210(pArg2, &tLocal9);
        Object_1408B1A40_6 tLocal16;
        Object_1408B1A40_6* pLocal17 = &tLocal16;
        sub_000000014040D210(pArg2, sub_0000000140F44630(sub_0000000140384160(pLocal17, (void*)"newline")));
    }
    else if (ITEMSDataTestFlagsDebug(pArg1, 0x800, 283, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
    {
        if (nLocal1)
        {
            Object_1408B1A40_7 tLocal18;
            Object_1408B1A40_7* pLocal19 = &tLocal18;
            sub_00000001408E0C50(&tLocal9, 0x400, sub_0000000140F44630(sub_0000000140384160(pLocal19, (void*)"Socketable")), nLocal2, nLocal3, 0, 0);
        }
        else
        {
            int nLocal20 = sub_0000000140A47920(pArg1);
            Object_1408B1A40_8 tLocal21;
            Object_1408B1A40_8* pLocal22 = &tLocal21;
            void* pLocal23 = sub_0000000140F44630(sub_0000000140384160(pLocal22, (void*)"Socketable"));
            sub_00000001404C72F0(&tLocal9, pLocal23, nLocal20);
        }
        sub_000000014040D210(pArg2, &tLocal9);
        Object_1408B1A40_9 tLocal24;
        Object_1408B1A40_9* pLocal25 = &tLocal24;
        sub_000000014040D210(pArg2, sub_0000000140F44630(sub_0000000140384160(pLocal25, (void*)"newline")));
    }
    else if (ITEMSDataTestFlagsDebug(pArg1, 0x400000, 297, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\UI\\InventoryTooltips.cpp"))
    {
        Object_1408B1A40_10 tLocal26;
        Object_1408B1A40_10* pLocal27 = &tLocal26;
        sub_00000001404C72F0(&tLocal9, (void*)"%s", sub_0000000140F44630(sub_0000000140384160(pLocal27, (void*)"strethereal")));
        sub_000000014040D210(pArg2, &tLocal9);
        Object_1408B1A40_11 tLocal28;
        Object_1408B1A40_11* pLocal29 = &tLocal28;
        sub_000000014040D210(pArg2, sub_0000000140F44630(sub_0000000140384160(pLocal29, (void*)"newline")));
    }
    sub_00000001404B6510(pArg4);
}
