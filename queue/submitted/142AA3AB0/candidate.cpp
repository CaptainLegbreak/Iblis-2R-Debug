// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AA3AB0;
struct Object_142AA3AB0_1;
struct Object_142AA3AB0_2;
struct Object_142AA3AB0_3;
struct Object_142AA3AB0_3
{
    char _unk0x00[0x100];
};
struct Object_142AA3AB0_1
{
    char _unk0x00[0x50];
};
struct Object_142AA3AB0_2
{
    Object_142AA3AB0_1 t00;                 // 0x00
    unsigned char n50;                      // 0x50
    char _unk0x51[0x11F];
    unsigned char n170;                     // 0x170
    char _unk0x171[0xF];
    unsigned char n180;                     // 0x180
    unsigned char n181;                     // 0x181
};
struct Object_142AA3AB0
{
    Object_142AA3AB0_1 t00;                 // 0x00
    unsigned char n50;                      // 0x50
    char _unk0x51[0x1F];
    void* p70;                              // 0x70
    unsigned char n78;                      // 0x78
    unsigned char n79;                      // 0x79
};

bool sub_00000001414E8830(void*);   // 0x00000001414E8830
void* sub_00000001415398A0(void*);   // 0x00000001415398A0
void* sub_000000014153B0D0(void*);   // 0x000000014153B0D0
void* sub_0000000142A84A60(void*, void*);   // 0x0000000142A84A60
void sub_0000000142AB4210(void*, void*);   // 0x0000000142AB4210

// 0x0000000142AA3AB0
bool sub_0000000142AA3AB0(void** pArg1, int nArg2, Object_142AA3AB0_2* pArg3, Object_142AA3AB0* pArg4)
{
    pArg4->t00 = pArg3->t00;
    void* pLocal1 = &pArg3->n50;
    Object_142AA3AB0_3* pLocal2 = (Object_142AA3AB0_3*)sub_00000001415398A0(pLocal1);
    for (Object_142AA3AB0_3* pLocal3 = (Object_142AA3AB0_3*)sub_000000014153B0D0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_142AA3AB0_3* pLocal4 = pLocal2;
        void* pLocal5 = &pArg4->n50;
        Object_142AA3AB0_3* pLocal6 = pLocal4;
        sub_0000000142AB4210(pLocal5, &pLocal6);
    }
    pArg4->n78 = pArg3->n180;
    pArg4->p70 = &pArg3->n170;
    pArg4->n79 = pArg3->n181;
    if (sub_00000001414E8830(pArg4))
    {
        void* pLocal7 = *pArg1;
        sub_0000000142A84A60(pLocal7, &nArg2);
    }
    return true;
}
