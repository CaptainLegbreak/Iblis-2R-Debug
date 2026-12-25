// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403D4670;
struct Object_1403D46C0;
struct Object_143C8DDA0;
struct Object_143C8E1D0;
struct Object_143CB92B0;
struct Object_143CC8880_5;
struct Object_143D0C290_1;
struct Object_143CA1E60;
struct Object_143CA1E60_1;
struct Object_143CA1E60_2;
struct Object_143CA1E60
{
    char _unk0x00[0x9];
    unsigned char n09;                  // 0x09
    char _unk0x0A[0x50CFCE];
    void* p50CFD8;
    char _unk0x50CFE0[0x488];
    unsigned char n50D468;
    char _unk0x50D469[0x2DEF];
    unsigned char n510258;
    char _unk0x510259[0xA7];
    unsigned char n510300;
    char _unk0x510301[0xA62F];
    unsigned char n51A930;
    char _unk0x51A931[0x11F];
    unsigned char n51AA50;
    char _unk0x51AA51[0x41227];
    unsigned char n55BC78;
};
struct Object_143CA1E60_1
{
    void* _unk0x00[2];
};
struct Object_143CA1E60_2
{
    void* _unk0x00[2];
};

extern int g_000000014B79CF60;   // 0x000000014B79CF60
void* sub_00000001403622E0(void*);   // 0x00000001403622E0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(Object_1403D46C0*, float, float, float, float);   // 0x00000001403D46C0
unsigned char sub_00000001419C59B0(int);   // 0x00000001419C59B0
bool sub_00000001419C6AB0(void*, void*);   // 0x00000001419C6AB0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142952790(void*, void*, int, int, void*);   // 0x0000000142952790
bool sub_000000014295B1F0();   // 0x000000014295B1F0
void sub_000000014295B400();   // 0x000000014295B400
void sub_000000014295CBA0(int, void*, unsigned char);   // 0x000000014295CBA0
void sub_000000014295CC70();   // 0x000000014295CC70
bool sub_0000000142991060(void*, void*, int);   // 0x0000000142991060
void sub_0000000142994530();   // 0x0000000142994530
void sub_0000000142995D60(int, void*);   // 0x0000000142995D60
void sub_0000000142995E00(int);   // 0x0000000142995E00
void sub_0000000143C6F270(void*);   // 0x0000000143C6F270
void sub_0000000143C8DDA0(Object_143C8DDA0*);   // 0x0000000143C8DDA0
void sub_0000000143C8E1D0(Object_143C8E1D0*);   // 0x0000000143C8E1D0
void sub_0000000143C8E210(void*);   // 0x0000000143C8E210
void* sub_0000000143CAF4B0(void*);   // 0x0000000143CAF4B0
float sub_0000000143CB92B0(Object_143CB92B0*);   // 0x0000000143CB92B0
void sub_0000000143CC8880(Object_143CC8880_5*);   // 0x0000000143CC8880
float sub_0000000143D0C290(Object_143D0C290_1*);   // 0x0000000143D0C290
void sub_0000000143DE1B30(void*);   // 0x0000000143DE1B30

// 0x0000000143CA1E60
void sub_0000000143CA1E60(Object_143CA1E60* pArg1)
{
    if (pArg1->n09)
    {
        Object_143CA1E60_1 tLocal1;
        sub_0000000142995D60(13, sub_00000001403D46C0((Object_1403D46C0*)(&tLocal1), 0.25f, 0.25f, 0.5f, 1.0f));
        if (sub_0000000142991060((void*)"D2 Backend Services", &pArg1->n09, 0x400))
        {
            int nLocal2 = 8;
            void* aLocal9[] = { (void*)"Generic Utilities", (void*)"Chat Service", (void*)"Users Service", (void*)"Account Storage", (void*)"Social Games Service", (void*)"Leaderboard Service", (void*)"Network State Manager", (void*)"Generic Resource Service" };
            if (sub_000000014295B1F0())
            {
                int nLocal3 = 0;
                for (; nLocal3 < 8; ++nLocal3)
                {
                    unsigned char nLocal4 = 0;
                    if (g_000000014B79CF60 == nLocal3)
                    {
                        Object_143CA1E60_2 tLocal5;
                        sub_0000000142995D60(21, sub_00000001403D46C0((Object_1403D46C0*)(&tLocal5), 0.25f, 0.5f, 0.25f, 1.0f));
                        nLocal4 = 1;
                    }
                    void* pLocal7;
                    void* pLocal6 = sub_00000001403D4670((Object_1403D4670*)(&pLocal7), 0.0f, 0.0f);
                    void* pLocal8 = aLocal9[nLocal3];
                    if (sub_000000014294EC40(pLocal8, pLocal6))
                    {
                        g_000000014B79CF60 = nLocal3;
                    }
                    if (nLocal4)
                    {
                        sub_0000000142995E00(1);
                    }
                }
                sub_000000014295B400();
            }
            sub_000000014295CBA0(2, 0, 1);
            switch (g_000000014B79CF60)
            {
            case 0:
            {
                int nLocal10 = (int)(long long)sub_0000000140396220(pArg1->p50CFD8);
                void* pLocal11 = sub_0000000143CAF4B0((void*)2);
                if (sub_0000000142952790((void*)"Simulated Lag (ms)", &nLocal10, 0, (int)(long long)sub_0000000140396220(pLocal11), (void*)"%d"))
                {
                    void* pLocal12 = sub_00000001403622E0((void*)(long long)nLocal10);
                    pArg1->p50CFD8 = pLocal12;
                }
                    void* pLocal13;
                if (sub_000000014294EC40((void*)"Clear Last Online", sub_00000001403D4670((Object_1403D4670*)(&pLocal13), 0.0f, 0.0f)))
                {
                    sub_00000001419C6AB0((void*)"User Last Online", 0);
                    sub_00000001419C59B0(0);
                }
                break;
            }
            case 1:
                sub_0000000143C6F270(&pArg1->n510300);
                break;
            case 2:
                sub_0000000143C8DDA0((Object_143C8DDA0*)(&pArg1->n50D468));
                break;
            case 3:
                sub_0000000143C8E1D0((Object_143C8E1D0*)(&pArg1->n50D468));
                break;
            case 4:
                sub_0000000143D0C290((Object_143D0C290_1*)(&pArg1->n51A930));
                break;
            case 5:
                sub_0000000143CC8880((Object_143CC8880_5*)(&pArg1->n51AA50));
                break;
            case 6:
                sub_0000000143DE1B30(&pArg1->n55BC78);
                break;
            case 7:
                sub_0000000143CB92B0((Object_143CB92B0*)(&pArg1->n510258));
            }
            sub_000000014295CC70();
            sub_0000000143C8E210(&pArg1->n50D468);
        }
        sub_0000000142994530();
        sub_0000000142995E00(1);
    }
}
