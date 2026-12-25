// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1452C5380)(void*, void*, void*);
typedef void (*Fn_1452C5380_1)(void*, void*, void*, void*);
struct Object_143CC2F30;
struct Object_143CC3240;
struct Object_1452C5380;
struct Object_1452C5380_1;
struct Object_1452C5380_2;
struct Object_1452C5380_2
{
    char _unk0x00[0x8];
    Fn_1452C5380 p08;                       // 0x08
    Fn_1452C5380_1 p10;                     // 0x10
};
struct Object_1452C5380_1
{
    Object_1452C5380* p00;                  // 0x00
    void* p08;                              // 0x08
};
struct Object_1452C5380
{
    char _unk0x00[0x30];
    Object_1452C5380_2* p30;                // 0x30
};

bool sub_0000000143CC2F30(Object_143CC2F30*);   // 0x0000000143CC2F30
void* sub_0000000143CC3240(Object_143CC3240*);   // 0x0000000143CC3240
void* sub_00000001452CE110(void*);   // 0x00000001452CE110

// 0x00000001452C5380
void sub_00000001452C5380(Object_1452C5380_1* pArg1, Object_143CC2F30* pArg2, void* pArg3)
{
    if (sub_0000000143CC2F30(pArg2))
    {
        void* pLocal1 = &pArg1->p00->p30;
        Fn_1452C5380 pLocal2 = pArg1->p00->p30->p08;
        void* pLocal3 = sub_00000001452CE110(pArg3);
        void* pLocal4 = pArg1->p08;
        pLocal2(pLocal1, pLocal4, pLocal3);
        return;
    }
    void* pLocal5 = &pArg1->p00->p30;
    Fn_1452C5380_1 pLocal6 = pArg1->p00->p30->p10;
    void* pLocal7 = sub_0000000143CC3240((Object_143CC3240*)pArg2);
    void* pLocal8 = pArg1->p08;
    pLocal6(pLocal5, pLocal8, pLocal7, (void*)"[INTERNAL] Rpc Failed");
}
