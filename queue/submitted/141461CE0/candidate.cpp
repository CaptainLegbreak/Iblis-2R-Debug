// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_141463AB0;
struct Object_142995D60;
struct Object_1403D4670
{
    void* _unk0x00[2];
};
struct Object_141463AB0
{
    char _unk0x00[0x190];
    int n190;                               // 0x190
    char _unk0x194[0x150];
    int n2E4;                               // 0x2E4
    char _unk0x2E8[0x28];
    int n310;                               // 0x310
    char _unk0x314[0x4];
    int n318;                               // 0x318
    unsigned char n31C;                     // 0x31C
    unsigned char n31D;                     // 0x31D
    char _unk0x31E[0x2];
    unsigned char n320;                     // 0x320
    char _unk0x321[0x3];
    unsigned char n324;                     // 0x324
    char _unk0x325[0x3];
    int n328;                               // 0x328
    int n32C;                               // 0x32C
};

extern char g_000000014AAD6050[];   // 0x000000014AAD6050
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_0000000140502C70(void*, void*, void*);   // 0x0000000140502C70
void* sub_00000001408A7800(void*);   // 0x00000001408A7800
void* sub_00000001408A7A40(void*, void*);   // 0x00000001408A7A40
void* sub_0000000140A5F7A0(void*, void*);   // 0x0000000140A5F7A0
void sub_0000000141463AB0(Object_141463AB0*);   // 0x0000000141463AB0
bool sub_0000000141465F20(void*, void*);   // 0x0000000141465F20
void sub_000000014294DFB0();   // 0x000000014294DFB0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_000000014294F280(void*, bool*);   // 0x000000014294F280
bool sub_0000000142953CB0(void*, void*, int, int, int);   // 0x0000000142953CB0
void sub_0000000142995D60(int, Object_142995D60*);   // 0x0000000142995D60
float sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000142996790(float, float);   // 0x0000000142996790
float sub_0000000142997730(void*, ...);   // 0x0000000142997730
bool sub_0000000142999650(int);   // 0x0000000142999650

// 0x0000000141461CE0
float sub_0000000141461CE0(Object_141463AB0* pArg1)
{
    sub_000000014294E2D0((void*)"Rolls: ");
    sub_0000000142996790(0.0f, -1.0f);
    sub_0000000142953CB0((void*)"##AmountRolls", &pArg1->n310, 1, 100, 0);
    int nLocal1 = 0x2710;
    int nLocal2 = 1;
    pArg1->n310 = *(int*)sub_0000000140502C70(&pArg1->n310, &nLocal2, &nLocal1);
    sub_000000014294E2D0((void*)"Reset Uniques:");
    if (sub_0000000142999650(0))
        sub_0000000142997730((void*)"Reset the unique tracker after this many rolls.\nThe unique tracker prevents the same unique from being rolled more than once.\nSet to 0 to disable resetting.");
    sub_0000000142996790(0.0f, -1.0f);
    sub_0000000142953CB0((void*)"##UniqueRolls", &pArg1->n318, 1, 100, 0);
    int nLocal3 = 0;
    pArg1->n318 = *(int*)sub_0000000140502C70(&pArg1->n318, &nLocal3, &pArg1->n310);
    void* pLocal4;
    void* pLocal5 = sub_00000001408A7800(&pLocal4);
    void* pLocal6;
    int nLocal7;
    sub_0000000140A5F7A0(&nLocal7, sub_00000001408A7A40(pLocal5, &pLocal6));
    if (!pArg1->n31C)
    {
        Object_1403D4670 tLocal8;
        void* pLocal9 = sub_00000001403D4670(&tLocal8, 0.0f, 0.0f);
        if (sub_000000014294EC40(pArg1->n324 ? (void*)"Roll Until Match##RollButton" : (void*)"Roll##RollButton", pLocal9))
        {
            if (pArg1->n190 >= 0 && pArg1->n310 > 0 && pArg1->n2E4 > 0)
            {
                if (pArg1->n324)
                    pArg1->n32C = 0;
                sub_0000000141463AB0(pArg1);
            }
            else
                pArg1->n31D = 1;
        }
    }
    else
    {
        if (pArg1->n324)
            sub_000000014294E2D0((void*)"Rolling until match... (Attempt %d / %d)", pArg1->n32C, pArg1->n328);
        else
            sub_000000014294E2D0((void*)"Rolling...");
        if (sub_0000000141465F20(&nLocal7, &pArg1->n320))
        {
            pArg1->n31C = 0;
            pArg1->n31D = 1;
        }
    }
    sub_000000014294DFB0();
    sub_000000014294F280((void*)"Roll Until Match##RollUntilMatchCheckbox", (bool*)(&pArg1->n324));
    if (sub_0000000142999650(0))
        sub_0000000142997730((void*)"Keep rolling until an item matching the filter is found.\nUse the Results filter below to specify what you're looking for.");
    if (pArg1->n324)
    {
        sub_000000014294E2D0((void*)"Max Attempts: ");
        sub_0000000142996790(0.0f, -1.0f);
        sub_0000000142953CB0((void*)"##MaxAttempts", &pArg1->n328, 100, 0x2710, 0);
        int nLocal10 = 0x2710;
        int nLocal11 = 1;
        pArg1->n328 = *(int*)sub_0000000140502C70(&pArg1->n328, &nLocal11, &nLocal10);
        if (pArg1->n310 < 50)
        {
            sub_0000000142995D60(0, (Object_142995D60*)g_000000014AAD6050);
            sub_000000014294E2D0((void*)"Low roll amount per attempt. Increase recommended.");
            sub_0000000142995E00(1);
        }
    }
    if (pArg1->n310 >= 0x2710)
    {
        sub_0000000142995D60(0, (Object_142995D60*)g_000000014AAD6050);
        sub_000000014294E2D0((void*)"Large amounts of rolls may cause the game to freeze or disconnect.");
        return sub_0000000142995E00(1);
    }
}
