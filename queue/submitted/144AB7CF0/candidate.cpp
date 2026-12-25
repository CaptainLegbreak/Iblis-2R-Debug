// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_144AB7CF0;
struct Object_144AB7CF0_1;
struct Object_144AB7CF0_2;
struct Object_144AB7CF0_3;
struct Object_144AB7CF0_4;
struct Object_144AB7CF0_5;
struct Object_144AB7CF0
{
    void* _unk0x00[3];
};
struct Object_144AB7CF0_1
{
    char _unk0x00[0x10];
    unsigned char n10;                  // 0x10
};
struct Object_144AB7CF0_2
{
    void* _unk0x00[3];
};
struct Object_144AB7CF0_3
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};
struct Object_144AB7CF0_4
{
    char _unk0x00[0x8];
    void* p08;                          // 0x08
};
struct Object_144AB7CF0_5
{
    Object_144AB7CF0_4* p00;            // 0x00
};

bool sub_0000000144AB92D0(void*, void*);   // 0x0000000144AB92D0
void* sub_0000000144AB97F0(void*);   // 0x0000000144AB97F0
void* sub_0000000144AB9850(void*);   // 0x0000000144AB9850
void* sub_0000000144ABB4E0(void*, void*);   // 0x0000000144ABB4E0
void* sub_0000000144ABC7A0(void*, void*, void*);   // 0x0000000144ABC7A0

// 0x0000000144AB7CF0
bool sub_0000000144AB7CF0(void* pArg1, Object_144AB7CF0_1* pArg2)
{
    Object_144AB7CF0 tLocal1;
    sub_0000000144ABC7A0(pArg1, &tLocal1, &pArg2->n10);
    Object_144AB7CF0_2 tLocal2;
    if (sub_0000000144AB92D0(&tLocal1, sub_0000000144ABB4E0(pArg1, &tLocal2)))
    {
        Object_144AB7CF0_5* pLocal3 = (Object_144AB7CF0_5*)sub_0000000144AB9850(&((Object_144AB7CF0_3*)sub_0000000144AB97F0(&tLocal1))->n08);
        void* pLocal4 = pLocal3->p00->p08;
        ((void (*)(void*, void*))pLocal4)(pLocal3, pArg2);
        return true;
    }
    return false;
}
