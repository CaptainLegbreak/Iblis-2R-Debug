// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14073D290;
struct Object_14073D290_1;
struct Object_14073D290_2;
struct Object_14073D290_3;
struct Object_14073E300;
struct Object_14073E320;
struct Object_14073D290_3
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_14073D290_2
{
    void* _unk0x00[3];
};
struct Object_14073D290_1
{
    void* _unk0x00[3];
};
struct Object_14073D290
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

bool sub_0000000140518A30(void*, void*);   // 0x0000000140518A30
void* sub_0000000140518C80(void*);   // 0x0000000140518C80
void* sub_000000014073DF90(void*);   // 0x000000014073DF90
void* sub_000000014073DFB0(void*);   // 0x000000014073DFB0
bool sub_000000014073E300(Object_14073E300*);   // 0x000000014073E300
bool sub_000000014073E320(Object_14073E320*, int);   // 0x000000014073E320
void* sub_000000014073E6D0(void*, void*);   // 0x000000014073E6D0
void* sub_000000014073E7D0(void*, void*);   // 0x000000014073E7D0

// 0x000000014073D290
bool sub_000000014073D290(Object_14073D290* pArg1, int nArg2)
{
    bool bLocal1 = false;
    void* pLocal2 = &pArg1->n08;
    Object_14073D290_1 tLocal3;
    sub_000000014073E6D0(pLocal2, &tLocal3);
    Object_14073D290_2 tLocal4;
    sub_000000014073E7D0(pLocal2, &tLocal4);
    for (; sub_0000000140518A30(&tLocal3, &tLocal4); sub_000000014073DFB0(&tLocal3))
    {
        Object_14073D290_3* pLocal5 = (Object_14073D290_3*)sub_000000014073DF90(&tLocal3);
        Object_14073E320* pLocal6 = (Object_14073E320*)sub_0000000140518C80(&pLocal5->n08);
        if (sub_000000014073E320(pLocal6, nArg2) && sub_000000014073E300((Object_14073E300*)sub_0000000140518C80(&pLocal5->n08)))
        {
            bLocal1 = true;
            break;
        }
    }
    return bLocal1;
}
