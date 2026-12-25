// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FC3C20;
struct Object_140FC3C20_1;
struct Object_140FC3C20_2;
struct Object_140FC3C20_3;
struct Object_140FC3C20_3
{
    char _unk0x00[0x4];
};
struct Object_140FC3C20_2
{
    char _unk0x00[0x4];
};
struct Object_140FC3C20_1
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};
struct Object_140FC3C20
{
    char _unk0x00[0x4];
    unsigned char n04;                      // 0x04
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140FC1230(void*);   // 0x0000000140FC1230
void sub_0000000140FC1240(void*, void*);   // 0x0000000140FC1240
void sub_0000000140FC3B10(void*);   // 0x0000000140FC3B10

// 0x0000000140FC3C20
void sub_0000000140FC3C20(Object_140FC3C20* pArg1, Object_140FC3C20_1* pArg2)
{
    Object_140FC3C20* pLocal1 = pArg1;
    Object_140FC3C20_1* pLocal2 = pArg2;
    if (pArg1->n04 && pArg2->n04)
    {
        sub_0000000140FC1240(pLocal1, pLocal2);
        return;
    }
    if (pArg1->n04)
    {
        Object_140FC3C20_2* pLocal3 = (Object_140FC3C20_2*)sub_0000000140335550((void*)4, pLocal2);
        *pLocal3 = *(Object_140FC3C20_2*)sub_0000000140FC1230(pLocal1);
        pArg2->n04 = 1;
        sub_0000000140FC3B10(pArg1);
        return;
    }
    if (pArg2->n04)
    {
        Object_140FC3C20_3* pLocal4 = (Object_140FC3C20_3*)sub_0000000140335550((void*)4, pLocal1);
        *pLocal4 = *(Object_140FC3C20_3*)sub_0000000140FC1230(pLocal2);
        pArg1->n04 = 1;
        sub_0000000140FC3B10(pArg2);
    }
}
