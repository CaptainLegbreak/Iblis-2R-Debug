// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403ECB80;
struct Object_1403E75A0;
struct Object_1403E75A0_1;
struct Object_1403E75A0_2;
struct Object_1403E75A0_3;
struct Object_1403E75A0
{
    int n00;                            // 0x00
};
struct Object_1403E75A0_1
{
    char _unk0x00[0x28];
    int n28;                            // 0x28
};
struct Object_1403E75A0_2
{
    void* _unk0x00[2];
};
struct Object_1403E75A0_3
{
    unsigned char n00;                  // 0x00
};

void* sub_0000000140352900(void*);   // 0x0000000140352900
void sub_0000000140356B70(void*);   // 0x0000000140356B70
void* sub_0000000140381F60(void*);   // 0x0000000140381F60
void* sub_0000000140387E10(void*, void*);   // 0x0000000140387E10
void* sub_00000001403E8CC0(int);   // 0x00000001403E8CC0
void sub_00000001403EB1C0(void*);   // 0x00000001403EB1C0
int sub_00000001403EB1D0(int*, int*);   // 0x00000001403EB1D0
void* sub_00000001403EBDD0(void*, void*);   // 0x00000001403EBDD0
void sub_00000001403ECB80(Object_1403ECB80*);   // 0x00000001403ECB80

// 0x00000001403E75A0
void* sub_00000001403E75A0(Object_1403E75A0* pArg1, Object_1403E75A0_3* pArg2)
{
    if (!pArg1->n00)
    {
        void* pLocal1 = sub_0000000140381F60(sub_0000000140387E10(pArg1, sub_0000000140352900(pArg2)));
        sub_0000000140356B70(pArg2);
        return pLocal1;
    }
    Object_1403E75A0_1* pLocal2 = (Object_1403E75A0_1*)sub_00000001403E8CC0(pArg1->n00);
    Object_1403E75A0_2 tLocal3;
    for (; (sub_00000001403ECB80((Object_1403ECB80*)sub_00000001403EBDD0(&tLocal3, &pLocal2)), pLocal2->n28); pLocal2 = (Object_1403E75A0_1*)sub_00000001403E8CC0(pLocal2->n28))
    {
        sub_00000001403EB1C0(&pLocal2);
    }
    int nLocal4 = 0;
    int nLocal5 = sub_00000001403EB1D0((int*)(&pArg2->n00), &nLocal4);
    pLocal2->n28 = nLocal5;
    void* pLocal6 = sub_0000000140381F60(pArg1);
    sub_0000000140356B70(pArg2);
    return pLocal6;
}
