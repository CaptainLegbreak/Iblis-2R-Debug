// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DE4100;
struct Object_143DE4100_1;
struct Object_143DE4100_2;
struct Object_143DE4100_3;
struct Object_143DE4100_4;
struct Object_143DE6530;
struct Object_143DE4100_4
{
    char _unk0x00[0x8];
    Object_143DE6530* p08;                  // 0x08
};
struct Object_143DE4100_3
{
    void* _unk0x00[4];
};
struct Object_143DE4100_2
{
    void* _unk0x00[3];
};
struct Object_143DE4100_1
{
    char _unk0x00[0xF028];
    unsigned char nF028;                    // 0xF028
};
struct Object_143DE4100
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_143DE4100_1* p18;                // 0x18
};

void sub_000000014294E1E0();   // 0x000000014294E1E0
float sub_000000014294E2D0(void*, ...);   // 0x000000014294E2D0
void sub_0000000142996790(float, float);   // 0x0000000142996790
void* sub_0000000142F13BD0(void*);   // 0x0000000142F13BD0
void* sub_0000000142F14380(void*);   // 0x0000000142F14380
bool sub_0000000143CF74E0(void*, void*);   // 0x0000000143CF74E0
int sub_0000000143DD1460(void*, void*);   // 0x0000000143DD1460
void sub_0000000143DD7F70(void*);   // 0x0000000143DD7F70
void sub_0000000143DE2020(void*, int);   // 0x0000000143DE2020
bool sub_0000000143DE2900(void*, unsigned char);   // 0x0000000143DE2900
void* sub_0000000143DE55E0(void*);   // 0x0000000143DE55E0
bool sub_0000000143DE6530(Object_143DE6530*);   // 0x0000000143DE6530
void* sub_0000000143DE6B20(void*, void*);   // 0x0000000143DE6B20
void* sub_0000000143DE6BC0(void*, void*, void*);   // 0x0000000143DE6BC0

// 0x0000000143DE4100
void sub_0000000143DE4100(Object_143DE4100* pArg1, void* pArg2)
{
    sub_000000014294E1E0();
    sub_000000014294E2D0((void*)"Object View");
    sub_0000000142996790(0.0f, -1.0f);
    if (sub_0000000143DE2900((void*)"Resolving", pArg1->n04 == 0 ? true : false))
        pArg1->n04 = 0;
    sub_0000000142996790(0.0f, -1.0f);
    if (sub_0000000143DE2900((void*)"Selected States", pArg1->n04 == 1 ? true : false))
        pArg1->n04 = 1;
    sub_0000000142996790(0.0f, -1.0f);
    if (sub_0000000143DE2900((void*)"Selected Requests' Dependencies", pArg1->n04 == 2 ? true : false))
        pArg1->n04 = 2;
    if (pArg1->n04 == 2)
    {
        sub_0000000143DE2020(pArg1, 0);
        sub_0000000143DE2020(pArg1, 1);
        sub_0000000143DE2020(pArg1, 2);
        return;
    }
    void* pLocal1 = pArg2;
    void** pLocal2 = (void**)sub_0000000142F13BD0(pLocal1);
    for (void** pLocal3 = (void**)sub_0000000142F14380(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        void* pLocal4 = *pLocal2;
        void* pLocal5 = &pArg1->p18->nF028;
        Object_143DE4100_2 tLocal6;
        sub_0000000143DE6BC0(pLocal5, &tLocal6, &pLocal4);
        void* pLocal7 = &pArg1->p18->nF028;
        Object_143DE4100_3 tLocal8;
        if (sub_0000000143CF74E0(&tLocal6, sub_0000000143DE6B20(pLocal7, &tLocal8)))
        {
            Object_143DE6530* pLocal9 = ((Object_143DE4100_4*)sub_0000000143DE55E0(&tLocal6))->p08;
            if (pArg1->n04 == 1)
            {
                if (sub_0000000143DE6530(pLocal9))
                    sub_0000000143DD7F70(pLocal9);
            }
            else
            {
                int nLocal10;
                if (pArg1->n04 == 0 && !sub_0000000143DD1460(*(void**)sub_0000000143DE55E0(&tLocal6), &nLocal10) && nLocal10 == 2)
                    sub_0000000143DD7F70(pLocal9);
            }
        }
    }
}
