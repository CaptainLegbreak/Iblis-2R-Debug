// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144B0DD70;
struct Object_144B0E0D0;
struct Object_144B0E0D0_1;
struct Object_144B0E0D0_2;
struct Object_144B0E0D0_3;
struct Object_144B0E0D0_4;
struct Object_144B0E0D0
{
    char _unk0x00[0x28];
    unsigned char n28;                  // 0x28
};
struct Object_144B0E0D0_1
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_144B0E0D0_2
{
    void* _unk0x00[3];
};
struct Object_144B0E0D0_3
{
    void* _unk0x00[3];
};
struct Object_144B0E0D0_4
{
    int n00;                            // 0x00
};

bool sub_0000000140477760(void*, void*);   // 0x0000000140477760
void sub_0000000140477EB0(void*);   // 0x0000000140477EB0
void sub_000000014047D9D0(void*, void*);   // 0x000000014047D9D0
void* sub_000000014047E300(void*, void*);   // 0x000000014047E300
void* sub_000000014055E020(void*);   // 0x000000014055E020
bool sub_0000000143C746A0(void*, void*);   // 0x0000000143C746A0
void sub_0000000144B0DD70(Object_144B0DD70*, int, void*);   // 0x0000000144B0DD70
bool sub_0000000144B11050(void*, void*);   // 0x0000000144B11050
void* sub_0000000144B11200(void*);   // 0x0000000144B11200
void* sub_0000000144B13530(void*, void*);   // 0x0000000144B13530
void* sub_0000000144B13860(void*, void*);   // 0x0000000144B13860
void* sub_0000000144B13AA0(void*, void*, void*);   // 0x0000000144B13AA0

// 0x0000000144B0E0D0
void sub_0000000144B0E0D0(Object_144B0E0D0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal6;
    void* pLocal1;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    while ((pLocal1 = &pArg1->n28, pLocal2 = sub_0000000144B13530(pLocal1, &pLocal3), pLocal4 = &pArg1->n28, pLocal5 = sub_0000000144B13860(pLocal4, &pLocal6), sub_0000000144B11050(pLocal2, pLocal5)))
    {
        void* pLocal7 = &pArg1->n28;
        void* pLocal8;
        sub_0000000144B13530(pLocal7, &pLocal8);
        if (sub_0000000143C746A0(pArg2, sub_0000000144B11200(&pLocal8)))
        {
            break;
        }
        void* pLocal9 = &((Object_144B0E0D0_1*)sub_0000000144B11200(&pLocal8))->n08;
        Object_144B0E0D0_2 tLocal10;
        sub_000000014047D9D0(pLocal9, &tLocal10);
        Object_144B0E0D0_3 tLocal11;
        for (; sub_0000000140477760(&tLocal10, sub_000000014047E300(pLocal9, &tLocal11)); sub_0000000140477EB0(&tLocal10))
        {
            sub_0000000144B0DD70((Object_144B0DD70*)pArg1, ((Object_144B0E0D0_4*)sub_000000014055E020(&tLocal10))->n00, pArg3);
        }
        void* pLocal12 = &pArg1->n28;
        void* pLocal13 = pLocal8;
        void* pLocal14;
        sub_0000000144B13AA0(pLocal12, &pLocal14, pLocal13);
    }
}
