// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E21C40;
struct Object_142E21C40_1;
struct Object_142E21C40_10;
struct Object_142E21C40_11;
struct Object_142E21C40_12;
struct Object_142E21C40_13;
struct Object_142E21C40_14;
struct Object_142E21C40_15;
struct Object_142E21C40_16;
struct Object_142E21C40_17;
struct Object_142E21C40_18;
struct Object_142E21C40_2;
struct Object_142E21C40_3;
struct Object_142E21C40_4;
struct Object_142E21C40_5;
struct Object_142E21C40_6;
struct Object_142E21C40_7;
struct Object_142E21C40_8;
struct Object_142E21C40_9;
struct Object_142E21C40_18
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_142E21C40_17
{
    void* _unk0x00[3];
};
struct Object_142E21C40_16
{
    void* _unk0x00[3];
};
struct Object_142E21C40_15
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142E21C40_14
{
    void* _unk0x00[3];
};
struct Object_142E21C40_13
{
    void* _unk0x00[3];
};
struct Object_142E21C40_12
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_142E21C40_11
{
    void* _unk0x00[3];
};
struct Object_142E21C40_10
{
    void* _unk0x00[3];
};
struct Object_142E21C40_9
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_142E21C40_8
{
    void* _unk0x00[3];
};
struct Object_142E21C40_7
{
    void* _unk0x00[3];
};
struct Object_142E21C40_6
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
};
struct Object_142E21C40_5
{
    void* _unk0x00[3];
};
struct Object_142E21C40_4
{
    void* _unk0x00[3];
};
struct Object_142E21C40_3
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
};
struct Object_142E21C40_2
{
    void* _unk0x00[3];
};
struct Object_142E21C40_1
{
    void* _unk0x00[3];
};
struct Object_142E21C40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

bool sub_0000000142DE6270(void*, void*);   // 0x0000000142DE6270
bool sub_0000000142DE62C0(void*, void*);   // 0x0000000142DE62C0
bool sub_0000000142DE6310(void*, void*);   // 0x0000000142DE6310
void* sub_0000000142DE92E0(void*);   // 0x0000000142DE92E0
void* sub_0000000142DE93A0(void*);   // 0x0000000142DE93A0
void* sub_0000000142DE9460(void*);   // 0x0000000142DE9460
void* sub_0000000142DE9B50(void*);   // 0x0000000142DE9B50
void* sub_0000000142DE9BB0(void*);   // 0x0000000142DE9BB0
void* sub_0000000142DE9C10(void*);   // 0x0000000142DE9C10
bool sub_0000000142DFCD60(void*);   // 0x0000000142DFCD60
bool sub_0000000142DFCDB0(void*);   // 0x0000000142DFCDB0
void* sub_0000000142E68230(void*, void*);   // 0x0000000142E68230
void* sub_0000000142E68260(void*, void*);   // 0x0000000142E68260
void* sub_0000000142E68290(void*, void*);   // 0x0000000142E68290
void* sub_0000000142E69820(void*, void*);   // 0x0000000142E69820
void* sub_0000000142E698F0(void*, void*);   // 0x0000000142E698F0
void* sub_0000000142E699C0(void*, void*);   // 0x0000000142E699C0

// 0x0000000142E21C40
bool sub_0000000142E21C40(Object_142E21C40* pArg1)
{
    unsigned char nLocal1 = !sub_0000000142DFCD60(&pArg1->n00) ? true : false;
    unsigned char nLocal2 = !sub_0000000142DFCDB0(&pArg1->n10) ? true : false;
    if (!nLocal1 && !nLocal2)
        return true;
    if (nLocal1 == nLocal2)
        return false;
    if (nLocal1)
    {
        unsigned int nLocal3 = 0;
        Object_142E21C40* pLocal4 = pArg1;
        Object_142E21C40_1 tLocal5;
        sub_0000000142E68230(pLocal4, &tLocal5);
        Object_142E21C40_2 tLocal6;
        sub_0000000142E69820(pLocal4, &tLocal6);
        for (; sub_0000000142DE6270(&tLocal5, &tLocal6); sub_0000000142DE9B50(&tLocal5))
        {
            Object_142E21C40_3* pLocal7 = (Object_142E21C40_3*)sub_0000000142DE92E0(&tLocal5);
            if (pLocal7->n10 > 0)
            {
                nLocal3 = pLocal7->n10;
                break;
            }
        }
        Object_142E21C40* pLocal8 = pArg1;
        Object_142E21C40_4 tLocal9;
        sub_0000000142E68230(pLocal8, &tLocal9);
        Object_142E21C40_5 tLocal10;
        sub_0000000142E69820(pLocal8, &tLocal10);
        for (; sub_0000000142DE6270(&tLocal9, &tLocal10); sub_0000000142DE9B50(&tLocal9))
        {
            Object_142E21C40_6* pLocal11 = (Object_142E21C40_6*)sub_0000000142DE92E0(&tLocal9);
            if (pLocal11->n10 != nLocal3 && pLocal11->n10 > 0)
                return false;
        }
    }
    if (nLocal2)
    {
        unsigned int nLocal12 = 0;
        void* pLocal13 = &pArg1->n10;
        Object_142E21C40_7 tLocal14;
        sub_0000000142E68260(pLocal13, &tLocal14);
        Object_142E21C40_8 tLocal15;
        sub_0000000142E698F0(pLocal13, &tLocal15);
        for (; sub_0000000142DE62C0(&tLocal14, &tLocal15); sub_0000000142DE9BB0(&tLocal14))
        {
            Object_142E21C40_9* pLocal16 = (Object_142E21C40_9*)sub_0000000142DE93A0(&tLocal14);
            void* pLocal17 = &pLocal16->n08;
            Object_142E21C40_10 tLocal18;
            sub_0000000142E68290(pLocal17, &tLocal18);
            Object_142E21C40_11 tLocal19;
            sub_0000000142E699C0(pLocal17, &tLocal19);
            for (; sub_0000000142DE6310(&tLocal18, &tLocal19); sub_0000000142DE9C10(&tLocal18))
            {
                Object_142E21C40_12* pLocal20 = (Object_142E21C40_12*)sub_0000000142DE9460(&tLocal18);
                nLocal12 += pLocal20->n08;
            }
            if (nLocal12 > 0)
                break;
        }
        void* pLocal21 = &pArg1->n10;
        Object_142E21C40_13 tLocal22;
        sub_0000000142E68260(pLocal21, &tLocal22);
        Object_142E21C40_14 tLocal23;
        sub_0000000142E698F0(pLocal21, &tLocal23);
        for (; sub_0000000142DE62C0(&tLocal22, &tLocal23); sub_0000000142DE9BB0(&tLocal22))
        {
            Object_142E21C40_15* pLocal24 = (Object_142E21C40_15*)sub_0000000142DE93A0(&tLocal22);
            unsigned int nLocal25 = 0;
            void* pLocal26 = &pLocal24->n08;
            Object_142E21C40_16 tLocal27;
            sub_0000000142E68290(pLocal26, &tLocal27);
            Object_142E21C40_17 tLocal28;
            sub_0000000142E699C0(pLocal26, &tLocal28);
            for (; sub_0000000142DE6310(&tLocal27, &tLocal28); sub_0000000142DE9C10(&tLocal27))
            {
                Object_142E21C40_18* pLocal29 = (Object_142E21C40_18*)sub_0000000142DE9460(&tLocal27);
                nLocal25 += pLocal29->n08;
            }
            if (nLocal25 != nLocal12 && nLocal25 > 0)
                return false;
        }
    }
    return true;
}
