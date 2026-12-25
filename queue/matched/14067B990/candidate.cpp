// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14067B990;
struct Object_14067B990_1;
struct Object_14067B990_2;
struct Object_142E88410;
struct Object_142E88580;
struct Object_14067B990_2
{
    char _unk0x00[0x3D];
    unsigned char n3D;                      // 0x3D
};
struct Object_14067B990_1
{
    char _unk0x00[0x51];
    unsigned char n51;                      // 0x51
};
struct Object_14067B990
{
    void** p00;                             // 0x00
    Object_14067B990_1* p08;                // 0x08
    Object_14067B990_2* p10;                // 0x10
};

void* sub_0000000140672C60(void*, int);   // 0x0000000140672C60
void* sub_000000014067B010(void*);   // 0x000000014067B010
void* sub_00000001406806C0(void*);   // 0x00000001406806C0
void* sub_0000000140689B60(void*);   // 0x0000000140689B60
void* sub_000000014068AEE0(void*);   // 0x000000014068AEE0
void sub_0000000142E88250(void*, void*, int);   // 0x0000000142E88250
void sub_0000000142E88410(Object_142E88410*, unsigned char);   // 0x0000000142E88410
void sub_0000000142E88430(void*, void*, int);   // 0x0000000142E88430
void sub_0000000142E88580(Object_142E88580*, unsigned char);   // 0x0000000142E88580

// 0x000000014067B990
void sub_000000014067B990(Object_14067B990* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001406806C0(sub_000000014067B010(pArg2));
    int* pLocal2 = (int*)sub_0000000140689B60(pLocal1);
    for (int* pLocal3 = (int*)sub_000000014068AEE0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        int nLocal4 = *pLocal2;
        void* pLocal5 = *pArg1->p00;
        Object_142E88410* pLocal6 = (Object_142E88410*)sub_0000000140672C60(pLocal5, nLocal4);
        if (pLocal6)
        {
            sub_0000000142E88250(pLocal6, pArg1->p08, 1);
            sub_0000000142E88430(pLocal6, pArg1->p10, 1);
            sub_0000000142E88410(pLocal6, pArg1->p08->n51);
            sub_0000000142E88580((Object_142E88580*)pLocal6, pArg1->p10->n3D);
        }
    }
}
