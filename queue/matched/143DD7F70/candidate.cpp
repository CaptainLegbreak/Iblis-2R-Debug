// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403D4670;
struct Object_143DD7F70;
struct Object_143DD7F70_1;
struct Object_143DD7F70_2;
struct Object_143DD7F70_3;
struct Object_143DD7F70_4;
struct Object_143DD7F70_5;
struct Object_143DD7F70_5
{
    char _unk0x00[0x10];
};
struct Object_143DD7F70_4
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_143DD7F70_3
{
    char _unk0x00[0x20];
};
struct Object_143DD7F70_2
{
    void* _unk0x00[3];
};
struct Object_143DD7F70_1
{
    char _unk0x00[0x100];
};
struct Object_143DD7F70
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
    virtual void Slot5();
    int n08;                                // 0x08
    char _unk0x0C[0xC];
    void* p18;                              // 0x18
    void* p20;                              // 0x20
    int n28;                                // 0x28
    char _unk0x2C[0x14];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x27];
    void* p68;                              // 0x68
};

extern char g_000000014B7A2260[];   // 0x000000014B7A2260
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_000000014037A6E0(void*, void*);   // 0x000000014037A6E0
void* sub_00000001403D4670(Object_1403D4670*, float, float);   // 0x00000001403D4670
void* sub_00000001403D46C0(void*, float, float, float, float);   // 0x00000001403D46C0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
float sub_000000014294E3C0(void*, void*, ...);   // 0x000000014294E3C0
bool sub_000000014294EC40(void*, void*);   // 0x000000014294EC40
bool sub_0000000142959C00(char const*, int);   // 0x0000000142959C00
unsigned long long TIME_GetNanoseconds();   // 0x0000000143794D00
void* sub_00000001437AAAE0(void*, void*, void*);   // 0x00000001437AAAE0
int sub_0000000143DD12C0(void*);   // 0x0000000143DD12C0
bool sub_0000000143DDAC70(void*, void*);   // 0x0000000143DDAC70
void* sub_0000000143DDACC0(void*);   // 0x0000000143DDACC0
void* sub_0000000143DDB380(int);   // 0x0000000143DDB380
void* sub_0000000143DDB9F0(void*, void*);   // 0x0000000143DDB9F0
void* sub_0000000143DDBB20(void*, void*, void*);   // 0x0000000143DDBB20

// 0x0000000143DD7F70
void sub_0000000143DD7F70(Object_143DD7F70* pArg1)
{
    if (sub_0000000142959C00((char const*)sub_000000014033DC20(&pArg1->n40), 32))
    {
        sub_000000014294E2D0((void*)"State: %s", sub_0000000143DDB380(pArg1->n08));
        if (pArg1->n08 > 0)
        {
            void* pLocal1 = (void*)TIME_GetNanoseconds();
            Object_143DD7F70_1 tLocal2;
            if (pArg1->n08 > 1)
            {
                void* pLocal3 = sub_000000014037A6E0(pLocal1, pArg1->p18);
                sub_00000001437AAAE0(&tLocal2, (void*)256, pLocal3);
                sub_000000014294E2D0((void*)"Time Spend Resolving: %s", &tLocal2);
            }
            void* pLocal4 = sub_000000014037A6E0(pLocal1, pArg1->p68);
            sub_00000001437AAAE0(&tLocal2, (void*)256, pLocal4);
            sub_000000014294E2D0((void*)"Last Updated: %s", &tLocal2);
            void* pLocal5;
            if (sub_000000014294EC40((void*)"Cancel", sub_00000001403D4670((Object_1403D4670*)(&pLocal5), 0.0f, 0.0f)))
                sub_0000000143DD12C0(pArg1->p20);
        }
        pArg1->Slot5();
        void* pLocal6 = nullptr;
        if (pArg1->n28 != 0)
        {
            pLocal6 = (void*)"Unknown Error";
            Object_143DD7F70_2 tLocal7;
            sub_0000000143DDBB20(g_000000014B7A2260, &tLocal7, &pArg1->n28);
            Object_143DD7F70_3 tLocal8;
            if (sub_0000000143DDAC70(&tLocal7, sub_0000000143DDB9F0(g_000000014B7A2260, &tLocal8)))
                pLocal6 = ((Object_143DD7F70_4*)sub_0000000143DDACC0(&tLocal7))->p08;
        }
        if (pLocal6)
        {
            Object_143DD7F70_5 tLocal9;
            sub_000000014294E3C0(sub_00000001403D46C0(&tLocal9, 1.0f, 0.0f, 0.0f, 1.0f), (void*)"Error: %s", pLocal6);
        }
    }
}
