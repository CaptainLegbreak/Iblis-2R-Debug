// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A1FBE0;
struct Object_143DAAAB0;
struct Object_143E21AD0;
struct Object_143E21AD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x58];
    Object_143DAAAB0* p60;                  // 0x60
    char _unk0x68[0x8];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x87];
    int nF8;                                // 0xF8
    char _unk0xFC[0x4];
    unsigned char n100;                     // 0x100
    char _unk0x101[0x4A7];
    unsigned char n5A8;                     // 0x5A8
    char _unk0x5A9[0x87];
    unsigned char n630;                     // 0x630
    char _unk0x631[0x37];
    unsigned char n668;                     // 0x668
};

extern char g_0000000148972310[];   // 0x0000000148972310
void sub_0000000140A1FBE0(Object_140A1FBE0*);   // 0x0000000140A1FBE0
void sub_0000000143DAAAB0(Object_143DAAAB0*, void*);   // 0x0000000143DAAAB0
void sub_0000000143E2CC40(void*);   // 0x0000000143E2CC40
void sub_0000000143E2CE90(void*);   // 0x0000000143E2CE90
float sub_0000000143E2CEB0(void*);   // 0x0000000143E2CEB0
float sub_0000000143E2CF40(void*);   // 0x0000000143E2CF40
void sub_0000000143E2CFF0(void*);   // 0x0000000143E2CFF0
void sub_0000000144A28650(int);   // 0x0000000144A28650

// 0x0000000143E21AD0
void sub_0000000143E21AD0(Object_143E21AD0* pArg1)
{
    pArg1->p00 = g_0000000148972310;
    if (pArg1->nF8 != 0)
    {
        sub_0000000144A28650(pArg1->nF8);
        pArg1->nF8 = 0;
    }
    if (pArg1->p60)
    {
        Object_143DAAAB0* pLocal1 = pArg1->p60;
        sub_0000000143DAAAB0(pLocal1, nullptr);
    }
    sub_0000000143E2CE90(&pArg1->n668);
    sub_0000000143E2CC40(&pArg1->n630);
    sub_0000000143E2CF40(&pArg1->n5A8);
    sub_0000000143E2CEB0(&pArg1->n100);
    sub_0000000140A1FBE0((Object_140A1FBE0*)(&pArg1->n70));
    sub_0000000143E2CFF0(pArg1);
}
