// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E21530;
struct Object_142E21530_1;
struct Object_142E21530_2;
struct Object_142E21530_3;
struct Object_142E21530_4;
struct Object_142E21530_5;
struct Object_142E21530_6;
struct Object_142E21530_6
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
};
struct Object_142E21530_5
{
    void* _unk0x00[4];
};
struct Object_142E21530_4
{
    void* _unk0x00[3];
};
struct Object_142E21530_3
{
    char _unk0x00[0x10];
    unsigned int n10;                       // 0x10
};
struct Object_142E21530_2
{
    void* _unk0x00[3];
};
struct Object_142E21530_1
{
    void* _unk0x00[3];
};
struct Object_142E21530
{
    unsigned char n00;                      // 0x00
};

bool sub_0000000142DE6270(void*, void*);   // 0x0000000142DE6270
void* sub_0000000142DE92E0(void*);   // 0x0000000142DE92E0
void* sub_0000000142DE9B50(void*);   // 0x0000000142DE9B50
bool sub_0000000142DFCD60(void*);   // 0x0000000142DFCD60
void* sub_0000000142E68230(void*, void*);   // 0x0000000142E68230
void* sub_0000000142E69820(void*, void*);   // 0x0000000142E69820

// 0x0000000142E21530
bool sub_0000000142E21530(Object_142E21530* pArg1)
{
    if (sub_0000000142DFCD60(&pArg1->n00))
        return true;
    unsigned int nLocal1 = 0;
    Object_142E21530* pLocal2 = pArg1;
    Object_142E21530_1 tLocal3;
    sub_0000000142E68230(pLocal2, &tLocal3);
    Object_142E21530_2 tLocal4;
    sub_0000000142E69820(pLocal2, &tLocal4);
    for (; sub_0000000142DE6270(&tLocal3, &tLocal4); sub_0000000142DE9B50(&tLocal3))
    {
        Object_142E21530_3* pLocal5 = (Object_142E21530_3*)sub_0000000142DE92E0(&tLocal3);
        if (pLocal5->n10 > 0)
        {
            nLocal1 = pLocal5->n10;
            break;
        }
    }
    Object_142E21530* pLocal6 = pArg1;
    Object_142E21530_4 tLocal7;
    sub_0000000142E68230(pLocal6, &tLocal7);
    Object_142E21530_5 tLocal8;
    sub_0000000142E69820(pLocal6, &tLocal8);
    for (; sub_0000000142DE6270(&tLocal7, &tLocal8); sub_0000000142DE9B50(&tLocal7))
    {
        Object_142E21530_6* pLocal9 = (Object_142E21530_6*)sub_0000000142DE92E0(&tLocal7);
        if (pLocal9->n10 != nLocal1 && pLocal9->n10 > 0)
            return false;
    }
    return true;
}
