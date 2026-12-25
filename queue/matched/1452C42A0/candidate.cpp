// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452C42A0)(void*, void*, void*);
typedef void (*Fn_1452C42A0_1)(void*, void*, void*, void*);
struct Object_143CC2F30;
struct Object_143CC3240;
struct Object_1452C42A0;
struct Object_1452C42A0_1;
struct Object_1452C42A0_2;
struct Object_1452C42A0_2
{
    char _unk0x00[0x48];
    Fn_1452C42A0 p48;                       // 0x48
    Fn_1452C42A0 p50;                       // 0x50
    Fn_1452C42A0_1 p58;                     // 0x58
};
struct Object_1452C42A0_1
{
    Object_1452C42A0* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1452C42A0
{
    char _unk0x00[0x30];
    Object_1452C42A0_2* p30;                // 0x30
};

void* sub_000000014033DC20(void*);   // 0x000000014033DC20
bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_00000001452B66F0(void*);   // 0x00000001452B66F0
bool sub_00000001452CB1A0(void*);   // 0x00000001452CB1A0
void* sub_00000001452CE8F0(void*);   // 0x00000001452CE8F0
void* sub_00000001452D05A0(void*);   // 0x00000001452D05A0

// 0x00000001452C42A0
void sub_00000001452C42A0(Object_1452C42A0_1* pArg1, Object_143CC2F30* pArg2, void* pArg3)
{
    if (sub_0000000143CC2F30(pArg2))
    {
        if (sub_00000001452CB1A0(pArg3))
        {
            void* pLocal1 = &pArg1->p00->p30;
            Fn_1452C42A0 pLocal2 = pArg1->p00->p30->p48;
            void* pLocal3 = sub_00000001452CE8F0(pArg3);
            void* pLocal4 = pArg1->p08;
            pLocal2(pLocal1, pLocal4, pLocal3);
        }
        else
        {
            void* pLocal5 = &pArg1->p00->p30;
            Fn_1452C42A0 pLocal6 = pArg1->p00->p30->p50;
            void* pLocal7 = sub_000000014033DC20(sub_00000001452D05A0(pArg3));
            void* pLocal8 = pArg1->p08;
            pLocal6(pLocal5, pLocal8, pLocal7);
        }
        return;
    }
    void* pLocal9 = &pArg1->p00->p30;
    Fn_1452C42A0_1 pLocal10 = pArg1->p00->p30->p58;
    void* pLocal11 = sub_00000001452B66F0(sub_0000000143CC3240((Object_143CC3240*)pArg2));
    void* pLocal12 = sub_0000000143CC3240((Object_143CC3240*)pArg2);
    void* pLocal13 = pArg1->p08;
    pLocal10(pLocal9, pLocal13, pLocal12, pLocal11);
}
