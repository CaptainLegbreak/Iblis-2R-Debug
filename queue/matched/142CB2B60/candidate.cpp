// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CB2B60;
struct Object_142CB2B60_1;
struct Object_142CB2B60_2;
struct Object_142CC3310;
struct Object_142CB2B60_2
{
    char _unk0x00[0x8F0C];
    short n8F0C;                            // 0x8F0C
};
struct Object_142CB2B60_1
{
    void* p00;                              // 0x00
    Object_142CB2B60_2* p08;                // 0x08
    void* p10;                              // 0x10
    void** p18;                             // 0x18
    void* p20;                              // 0x20
    void* p28;                              // 0x28
    void* p30;                              // 0x30
    void* p38;                              // 0x38
    void* p40;                              // 0x40
    void* p48;                              // 0x48
};
struct Object_142CB2B60
{
    char _unk0x00[0x1D0];
};

unsigned short sub_0000000142CAAAD0(unsigned short);   // 0x0000000142CAAAD0
unsigned short sub_0000000142CAAB70(unsigned short, unsigned short);   // 0x0000000142CAAB70
bool sub_0000000142CC3310(Object_142CC3310*);   // 0x0000000142CC3310
bool sub_0000000142CC3610(void*);   // 0x0000000142CC3610
bool sub_0000000142CC3630(void*);   // 0x0000000142CC3630
void sub_0000000142E750A0(void*, void*, void*, int, void*, void*, void*, void*, void*, void*, int);   // 0x0000000142E750A0
void sub_0000000142E88630(void*, void*, void*, void*, void*, void*, void*);   // 0x0000000142E88630

// 0x0000000142CB2B60
void sub_0000000142CB2B60(Object_142CB2B60_1* pArg1, int nArg2, Object_142CC3310* pArg3, void* pArg4, void* pArg5, void* pArg6, void* pArg7, void* pArg8)
{
    Object_142CB2B60 tLocal1;
    sub_0000000142E88630(pArg3, &tLocal1, pArg1->p00, pArg5, pArg6, pArg7, pArg8);
    if (sub_0000000142CC3630(pArg3) && sub_0000000142CAAAD0(sub_0000000142CAAB70(pArg1->p08->n8F0C, 4)))
        sub_0000000142E750A0(pArg1->p00, pArg1->p10, *pArg1->p18, nArg2, pArg4, pArg3, &tLocal1, pArg1->p20, pArg1->p28, pArg1->p30, 0);
    else if (sub_0000000142CC3610(pArg3) && sub_0000000142CAAAD0(sub_0000000142CAAB70(pArg1->p08->n8F0C, 2)))
        sub_0000000142E750A0(pArg1->p00, pArg1->p10, *pArg1->p18, nArg2, pArg4, pArg3, &tLocal1, pArg1->p20, pArg1->p28, pArg1->p38, 0);
    else if (!sub_0000000142CC3630(pArg3) && !sub_0000000142CC3610(pArg3) && sub_0000000142CAAAD0(sub_0000000142CAAB70(pArg1->p08->n8F0C, 1)))
        sub_0000000142E750A0(pArg1->p00, pArg1->p10, *pArg1->p18, nArg2, pArg4, pArg3, &tLocal1, pArg1->p20, pArg1->p28, pArg1->p40, 0);
    if (sub_0000000142CC3310(pArg3) && sub_0000000142CAAAD0(sub_0000000142CAAB70(pArg1->p08->n8F0C, 8)))
        sub_0000000142E750A0(pArg1->p00, pArg1->p10, *pArg1->p18, nArg2, pArg4, pArg3, &tLocal1, pArg1->p20, pArg1->p28, pArg1->p48, 0);
}
