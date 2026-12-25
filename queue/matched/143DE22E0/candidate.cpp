// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_143DE22E0;
struct Object_143DE22E0_1;
struct Object_143DE22E0_2;
struct Object_143DE22E0_3;
struct Object_143DE22E0_4;
struct Object_143DE29A0;
struct Object_143DE22E0_4
{
    char _unk0x00;
};
struct Object_143DE22E0_3
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x1F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0x7];
    void* p68;                              // 0x68
};
struct Object_143DE22E0_2
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
};
struct Object_143DE22E0_1
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
    char _unk0x19[0x27];
    void* p40;                              // 0x40
    unsigned char n48;                      // 0x48
};
struct Object_143DE22E0
{
    char _unk0x00[0xC];
    int n0C;                                // 0x0C
    unsigned char n10;                      // 0x10
    char _unk0x11[0x7];
    void* p18;                              // 0x18
};

void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142950570(void*, void*, int);   // 0x0000000142950570
float sub_0000000142951060();   // 0x0000000142951060
bool sub_0000000142953FA0(void*, int, void*, void*, void*, void*, int);   // 0x0000000142953FA0
void* sub_0000000143CE7210(void*, void*);   // 0x0000000143CE7210
void sub_0000000143CF6920(void*);   // 0x0000000143CF6920
void sub_0000000143CF6980(void*);   // 0x0000000143CF6980
void sub_0000000143CF6A40(void*);   // 0x0000000143CF6A40
bool sub_0000000143DE29A0(Object_143DE29A0*);   // 0x0000000143DE29A0
void* sub_0000000143DE3550(void*, void*);   // 0x0000000143DE3550
void* sub_0000000143DE35D0(void*, void*);   // 0x0000000143DE35D0
void* sub_0000000143DE3650(void*, void*);   // 0x0000000143DE3650
void sub_0000000143DE3720(void*, void*);   // 0x0000000143DE3720
void sub_0000000143DE3800(void*, void*);   // 0x0000000143DE3800
void sub_0000000143DE38E0(void*, void*);   // 0x0000000143DE38E0
void* sub_0000000143DE4DF0(void*);   // 0x0000000143DE4DF0
void* sub_0000000143DE4E60(void*);   // 0x0000000143DE4E60
void* sub_0000000143DE4ED0(void*);   // 0x0000000143DE4ED0
void* sub_0000000143DE5040(void*, void*);   // 0x0000000143DE5040
void* sub_0000000143DE5070(void*, void*);   // 0x0000000143DE5070
void* sub_0000000143DE6D20(void*);   // 0x0000000143DE6D20

// 0x0000000143DE22E0
float sub_0000000143DE22E0(Object_143DE22E0* pArg1)
{
    if (sub_0000000142950570((void*)"Create Request", (void*)"Leaderboard List Ranks", 0))
    {
        void* pLocal1;
        if (sub_000000014294EC40((void*)"Leaderboard List Ranks", sub_00000001403D4670((Object_1403D4670*)(&pLocal1), 0.0f, 0.0f)))
        {
            pArg1->n0C = 18;
            void* pLocal2;
            sub_0000000143DE3650(&pArg1->n10, sub_0000000143DE4ED0(&pLocal2));
            sub_0000000143CF6A40(&pLocal2);
        }
        void* pLocal3;
        if (sub_000000014294EC40((void*)"Leaderboard Get Ranks Around", sub_00000001403D4670((Object_1403D4670*)(&pLocal3), 0.0f, 0.0f)))
        {
            pArg1->n0C = 19;
            void* pLocal4;
            sub_0000000143DE35D0(&pArg1->n10, sub_0000000143DE4E60(&pLocal4));
            sub_0000000143CF6980(&pLocal4);
        }
        void* pLocal5;
        if (sub_000000014294EC40((void*)"Leaderboard Get Rank For Id", sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f)))
        {
            pArg1->n0C = 20;
            void* pLocal6;
            sub_0000000143DE3550(&pArg1->n10, sub_0000000143DE4DF0(&pLocal6));
            sub_0000000143CF6920(&pLocal6);
        }
        sub_0000000142951060();
    }
    void* pLocal7;
    void* pLocal8;
    void* pLocal9;
    Object_143DE22E0_1* pLocal10;
    Object_143DE22E0_2* pLocal11;
    Object_143DE22E0_3* pLocal12;
    switch (pArg1->n0C)
    {
    case 18:
        pLocal12 = (Object_143DE22E0_3*)sub_0000000143DE6D20(&pArg1->n10);
        if (!pLocal12)
        {
            void* pLocal13;
            sub_0000000143DE3650(&pArg1->n10, sub_0000000143DE4ED0(&pLocal13));
            sub_0000000143CF6A40(&pLocal13);
            pLocal12 = (Object_143DE22E0_3*)sub_0000000143DE6D20(&pArg1->n10);
        }
        sub_0000000142953FA0((void*)"First Rank:", 7, &pLocal12->n60, nullptr, nullptr, nullptr, 0);
        sub_0000000142953FA0((void*)"Number of Ranks:", 7, &pLocal12->p68, nullptr, nullptr, nullptr, 0);
        if (pLocal12->p68 > (void*)20)
            pLocal12->p68 = (void*)20;
        sub_0000000143DE29A0((Object_143DE29A0*)(&pLocal12->n40));
        if (sub_000000014294EC40((void*)"Send Request", sub_00000001403D4670((Object_1403D4670*)(&pLocal9), 0.0f, 0.0f)))
        {
            Object_143DE22E0_4 tLocal14 = {};
            sub_0000000143DE3720(&pLocal12->n18, &tLocal14);
            void* pLocal15 = pArg1->p18;
            sub_0000000143CE7210(pLocal15, pLocal12);
        }
        break;
    case 19:
        pLocal11 = (Object_143DE22E0_2*)sub_0000000143DE6D20(&pArg1->n10);
        if (!pLocal11)
        {
            void* pLocal16;
            sub_0000000143DE35D0(&pArg1->n10, sub_0000000143DE4E60(&pLocal16));
            sub_0000000143CF6980(&pLocal16);
            pLocal11 = (Object_143DE22E0_2*)sub_0000000143DE6D20(&pArg1->n10);
        }
        sub_0000000142953FA0((void*)"Target Character Id:", 7, &pLocal11->p40, nullptr, nullptr, nullptr, 0);
        sub_0000000143DE29A0((Object_143DE29A0*)(&pLocal11->n48));
        if (sub_000000014294EC40((void*)"Send Request", sub_00000001403D4670((Object_1403D4670*)(&pLocal8), 0.0f, 0.0f)))
        {
            void* pLocal17;
            sub_0000000143DE38E0(&pLocal11->n18, sub_0000000143DE5070(&pLocal17, pLocal11->p40));
            void* pLocal18 = pArg1->p18;
            sub_0000000143CE7210(pLocal18, pLocal11);
        }
        break;
    case 20:
        pLocal10 = (Object_143DE22E0_1*)sub_0000000143DE6D20(&pArg1->n10);
        if (!pLocal10)
        {
            void* pLocal19;
            sub_0000000143DE3550(&pArg1->n10, sub_0000000143DE4DF0(&pLocal19));
            sub_0000000143CF6920(&pLocal19);
            pLocal10 = (Object_143DE22E0_1*)sub_0000000143DE6D20(&pArg1->n10);
        }
        sub_0000000142953FA0((void*)"Target Character Id:", 7, &pLocal10->p40, nullptr, nullptr, nullptr, 0);
        sub_0000000143DE29A0((Object_143DE29A0*)(&pLocal10->n48));
        if (sub_000000014294EC40((void*)"Send Request", sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 0.0f, 0.0f)))
        {
            void* pLocal20;
            sub_0000000143DE3800(&pLocal10->n18, sub_0000000143DE5040(&pLocal20, pLocal10->p40));
            void* pLocal21 = pArg1->p18;
            sub_0000000143CE7210(pLocal21, pLocal10);
        }
        break;
    default:
        return sub_000000014294E2D0((void*)"Cannot create request of this type!");
    }
}
