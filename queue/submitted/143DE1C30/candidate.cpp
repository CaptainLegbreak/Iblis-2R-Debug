// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DE1C30;
struct Object_143DE1C30_1;
struct Object_143DE1C30_2;
struct Object_143DE1C30_3;
struct Object_143DE1C30_4;
struct Object_143DE1C30_5;
struct Object_143DE1C30_6;
struct Object_143DE6530;
struct Object_143DE6600;
struct Object_143DE6620;
struct Object_143DE1C30_6
{
    void* _unk0x00[2];
};
struct Object_143DE1C30_5
{
    char _unk0x00[0x10];
};
struct Object_143DE1C30_4
{
    void* _unk0x00[1];
    Object_143DE6600* p08;                  // 0x08
};
struct Object_143DE1C30_3
{
    void* _unk0x00[4];
};
struct Object_143DE1C30_2
{
    void* _unk0x00[3];
};
struct Object_143DE1C30_1
{
    char _unk0x00[0xF010];
    unsigned char nF010;                    // 0xF010
    char _unk0xF011[0x17];
    unsigned char nF028;                    // 0xF028
};
struct Object_143DE1C30
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    char _unk0x08[0x10];
    Object_143DE1C30_1* p18;                // 0x18
};

void* sub_0000000143CA9DC0(void*, void*);   // 0x0000000143CA9DC0
void sub_0000000143CABB00(void*);   // 0x0000000143CABB00
bool sub_0000000143CF74E0(void*, void*);   // 0x0000000143CF74E0
void* sub_0000000143CF7950(void*);   // 0x0000000143CF7950
void* sub_0000000143D00030(void*);   // 0x0000000143D00030
void* sub_0000000143D02440(void*);   // 0x0000000143D02440
void* sub_0000000143DE5610(void*);   // 0x0000000143DE5610
void* sub_0000000143DE56E0(void*);   // 0x0000000143DE56E0
bool sub_0000000143DE6530(Object_143DE6530*);   // 0x0000000143DE6530
void sub_0000000143DE6600(Object_143DE6600*, unsigned char);   // 0x0000000143DE6600
void sub_0000000143DE6620(Object_143DE6620*, unsigned char);   // 0x0000000143DE6620
void* sub_0000000143DE6770(void*, void*);   // 0x0000000143DE6770
void* sub_0000000143DE6890(void*, void*);   // 0x0000000143DE6890
void* sub_0000000143DE6B20(void*, void*);   // 0x0000000143DE6B20

// 0x0000000143DE1C30
void sub_0000000143DE1C30(Object_143DE1C30* pArg1, void* pArg2)
{
    pArg1->n04 = 1;
    if (pArg1->n00 == 0)
    {
        void* pLocal1 = &pArg1->p18->nF028;
        Object_143DE1C30_2 tLocal2;
        sub_0000000143DE6890(pLocal1, &tLocal2);
        Object_143DE1C30_3 tLocal3;
        sub_0000000143DE6B20(pLocal1, &tLocal3);
        for (; sub_0000000143CF74E0(&tLocal2, &tLocal3); sub_0000000143DE56E0(&tLocal2))
        {
            Object_143DE1C30_4 tLocal4;
            tLocal4 = *(Object_143DE1C30_4*)sub_0000000143DE5610(&tLocal2);
            sub_0000000143DE6600(tLocal4.p08, 0);
        }
        void* pLocal5 = &pArg1->p18->nF010;
        Object_143DE1C30_5* pLocal6 = (Object_143DE1C30_5*)sub_0000000143D00030(pLocal5);
        for (Object_143DE1C30_5* pLocal7 = (Object_143DE1C30_5*)sub_0000000143D02440(pLocal5); pLocal6 != pLocal7; ++pLocal6)
        {
            Object_143DE1C30_6 tLocal8;
            sub_0000000143CA9DC0(&tLocal8, pLocal6);
            Object_143DE6620* pLocal9 = (Object_143DE6620*)sub_0000000143CF7950(&tLocal8);
            sub_0000000143DE6620(pLocal9, 0);
            sub_0000000143CABB00(&tLocal8);
        }
        void* pLocal10 = &pArg1->p18->nF028;
        Object_143DE6600* pLocal11 = *(Object_143DE6600**)sub_0000000143DE6770(pLocal10, &pArg2);
        sub_0000000143DE6600(pLocal11, 1);
        return;
    }
    if (pArg1->n00 == 1)
    {
        void* pLocal12 = &pArg1->p18->nF028;
        Object_143DE6600** pLocal13 = (Object_143DE6600**)sub_0000000143DE6770(pLocal12, &pArg2);
        Object_143DE6600* pLocal14 = *pLocal13;
        sub_0000000143DE6600(pLocal14, !sub_0000000143DE6530((Object_143DE6530*)*pLocal13) ? true : false);
    }
}
