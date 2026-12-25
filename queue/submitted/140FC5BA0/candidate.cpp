// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_140FC5BA0)(void*, int);
struct Object_140FC5BA0;
struct Object_140FC5BA0_1;
struct Object_140FC5BA0_2;
struct Object_140FC5BA0_3;
struct Object_140FC5BA0_4;
struct Object_140FC5BA0_5;
struct Object_140FC5BA0_5
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};
struct Object_140FC5BA0_4
{
    char _unk0x00[0x30];
    Fn_140FC5BA0 p30;                       // 0x30
};
struct Object_140FC5BA0_3
{
    void* _unk0x00[3];
};
struct Object_140FC5BA0_2
{
    void* _unk0x00[3];
};
struct Object_140FC5BA0_1
{
    Object_140FC5BA0_4* p00;                // 0x00
    char _unk0x08[0x20038];
    unsigned char n20040;                   // 0x20040
};
struct Object_140FC5BA0
{
    char _unk0x00[0x20320];
    Object_140FC5BA0_1* p20320;             // 0x20320
};

void sub_0000000140FC6450(void*);   // 0x0000000140FC6450
bool sub_0000000140FC65B0(void*, void*);   // 0x0000000140FC65B0
bool sub_0000000140FE9920(void*, void*);   // 0x0000000140FE9920
void* sub_0000000140FE9F30(void*);   // 0x0000000140FE9F30
void* sub_0000000140FF7170(void*, void*);   // 0x0000000140FF7170
void* sub_0000000140FF9E70(void*, void*, void*);   // 0x0000000140FF9E70

// 0x0000000140FC5BA0
void sub_0000000140FC5BA0(Object_140FC5BA0* pArg1, void* pArg2)
{
    void* pLocal1 = (char*)pArg1 - 8;
    if (sub_0000000140FC65B0(pLocal1, pArg2))
    {
        sub_0000000140FC6450((char*)pArg1 - 8);
        return;
    }
    void* pLocal2 = &pArg1->p20320->n20040;
    Object_140FC5BA0_2 tLocal3;
    sub_0000000140FF9E70(pLocal2, &tLocal3, &pArg2);
    void* pLocal4 = &pArg1->p20320->n20040;
    Object_140FC5BA0_3 tLocal5;
    if (sub_0000000140FE9920(&tLocal3, sub_0000000140FF7170(pLocal4, &tLocal5)))
    {
        Object_140FC5BA0_1* pLocal6 = pArg1->p20320;
        Fn_140FC5BA0 pLocal7 = pArg1->p20320->p00->p30;
        int nLocal8 = ((Object_140FC5BA0_5*)sub_0000000140FE9F30(&tLocal3))->n10;
        pLocal7(pLocal6, nLocal8);
    }
}
