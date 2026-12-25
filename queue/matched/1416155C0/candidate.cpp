// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1416155C0)(void*, void*);
struct Object_1416155C0;
struct Object_1416155C0_1;
struct Object_1416155C0_2;
struct Object_1416155C0_3;
struct Object_1416155C0_4;
struct Object_1416155C0_5;
struct Object_1416155C0_5
{
    char _unk0x00[0x4];
    int n04;                                // 0x04
};
struct Object_1416155C0_4
{
    void* _unk0x00[2];
};
struct Object_1416155C0_3
{
    void* _unk0x00[2];
};
struct Object_1416155C0_2
{
    char _unk0x00[0x90];
    Fn_1416155C0 p90;                       // 0x90
};
struct Object_1416155C0_1
{
    Object_1416155C0_2* p00;                // 0x00
    char _unk0x08[0x88];
    void* p90;                              // 0x90
};
struct Object_1416155C0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    void* _unk0x08[1];
};

void* sub_00000001408D9F50(void*);   // 0x00000001408D9F50
void* GetRect(void*, void*);   // 0x00000001415B0990

// 0x00000001416155C0
void sub_00000001416155C0(Object_1416155C0_1* pArg1, void* pArg2)
{
    if (pArg2)
    {
        Object_1416155C0 tLocal1;
        GetRect(pArg2, &tLocal1);
        int nLocal2 = 0;
        int nLocal3 = 0;
        while (pArg2)
        {
            if (pArg2 == pArg1->p90)
            {
                tLocal1.n00 = nLocal2;
                tLocal1.n04 = nLocal3;
                Fn_1416155C0 pLocal4 = pArg1->p00->p90;
                Object_1416155C0 tLocal5;
                tLocal5 = tLocal1;
                pLocal4(pArg1, &tLocal5);
                break;
            }
            Object_1416155C0_3 tLocal6;
            nLocal2 += *(int*)GetRect(pArg2, &tLocal6);
            Object_1416155C0_4 tLocal7;
            nLocal3 += ((Object_1416155C0_5*)GetRect(pArg2, &tLocal7))->n04;
            pArg2 = sub_00000001408D9F50(pArg2);
        }
    }
}
