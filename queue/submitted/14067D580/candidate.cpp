// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14067D580;
struct Object_14067D580_1;
struct Object_14067D580_2;
struct Object_14067D580_3;
struct Object_14067D580_4;
struct Object_14067D580_5;
struct Object_14067D580_6;
struct Object_14067D580
{
    char _unk0x00[0x1C0];
    void* p1C0;                         // 0x1C0
};
struct Object_14067D580_1
{
    char _unk0x00[0x98];
    Object_14067D580* p98;              // 0x98
};
struct Object_14067D580_2
{
    char _unk0x00[0x18];
    Object_14067D580_1* p18;            // 0x18
};
struct Object_14067D580_3
{
    char _unk0x00[0x4];
    int n04;                            // 0x04
    Object_14067D580_4* p08;            // 0x08
    char _unk0x10[0x78];
    void* p88;                          // 0x88
};
struct Object_14067D580_5
{
    int _unk0x00[15];
};
struct Object_14067D580_4
{
    char _unk0x00[0x40];
    Object_14067D580_5 a40[1];
};
struct Object_14067D580_6
{
    void* _unk0x00[2];
};

extern char g_0000000149E89758[];   // 0x0000000149E89758
void sub_0000000140671C50(void*, void*, void*);   // 0x0000000140671C50

// 0x000000014067D580
void sub_000000014067D580(void* pArg1, Object_14067D580_2* pArg2)
{
    Object_14067D580_3* pLocal1 = (Object_14067D580_3*)pArg2->p18->p98->p1C0;
    while (pLocal1)
    {
        void* pLocal2 = &pLocal1->p08->a40[pLocal1->n04];
        Object_14067D580_6 tLocal3;
        sub_0000000140671C50(g_0000000149E89758, &tLocal3, &pLocal2);
        pLocal1 = (Object_14067D580_3*)pLocal1->p88;
    }
}
