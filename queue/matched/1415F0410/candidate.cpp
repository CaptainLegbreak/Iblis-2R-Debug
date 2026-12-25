// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1415F0410;
struct Object_1415F0410_1;
struct Object_1415F0410_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    char _unk0x08[0x228];
};
struct Object_1415F0410
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
    char _unk0x89[0x5F3];
    unsigned char n67C;                     // 0x67C
    char _unk0x67D[0x3];
    Object_1415F0410_1 at680[1];            // 0x680
};

void* sub_0000000140699950(void*);   // 0x0000000140699950
float sub_00000001414188C0(void*, void*, void*);   // 0x00000001414188C0
void* sub_0000000141418950(void*);   // 0x0000000141418950
void Draw(void*);   // 0x00000001415B0380
void* sub_00000001415E6470(void*);   // 0x00000001415E6470

// 0x00000001415F0410
void* sub_00000001415F0410(Object_1415F0410* pArg1)
{
    if (pArg1->n67C)
    {
        unsigned char nLocal1;
        sub_00000001414188C0(&nLocal1, (void*)"ButtonLegendScrollWidget::Draw", sub_0000000140699950(pArg1));
        for (int nLocal2 = 0; (unsigned long long)(long long)nLocal2 < (unsigned long long)sub_00000001415E6470(&pArg1->n88); ++nLocal2)
        {
            (&pArg1->at680[nLocal2])->Slot3();
        }
        Draw(pArg1);
        return sub_0000000141418950(&nLocal1);
    }
}
