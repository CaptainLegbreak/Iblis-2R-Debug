// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1444EEF30;
struct Object_1444EEF30_1;
struct Object_1444EEF30_2;
struct Object_1444EEF30_3;
struct Object_1444EEF30_3
{
    char _unk0x00[0x1168];
    Object_1444EEF30_2* p1168;              // 0x1168
};
struct Object_1444EEF30_2
{
    char _unk0x00[0x7A3];
    unsigned char n7A3;                     // 0x7A3
};
struct Object_1444EEF30_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x1];
    unsigned char n02;                      // 0x02
};
struct Object_1444EEF30
{
    char _unk0x00[0x1A8];
    Object_1444EEF30_1** p1A8;              // 0x1A8
};

extern unsigned char g_0000000148A32AA0[];   // 0x0000000148A32AA0
void* sub_00000001444EE500(unsigned char, void*, void*);   // 0x00000001444EE500
void sub_00000001444EE540(void*, int, int);   // 0x00000001444EE540

// 0x00000001444EEF30
void sub_00000001444EEF30(Object_1444EEF30_3* pArg1, Object_1444EEF30* pArg2, void* pArg3)
{
    unsigned char nLocal1 = pArg2->p1A8[0]->n02;
    unsigned char nLocal2 = pArg2->p1A8[0]->n00;
    unsigned char nLocal3 = g_0000000148A32AA0[(unsigned long long)(unsigned int)nLocal2];
    unsigned char* pLocal4 = (unsigned char*)sub_00000001444EE500(nLocal3, pArg2, &pArg1->p1168->n7A3);
    sub_00000001444EE540(pArg3, nLocal1 ? 1 : 0, pLocal4[0]);
    if (nLocal1 && nLocal3 >= 2)
    {
        sub_00000001444EE540(pArg3, nLocal1 != 1 ? 1 : 0, pLocal4[1]);
        if (nLocal1 != 1 && nLocal3 >= 3)
            sub_00000001444EE540(pArg3, nLocal1 != 2 ? 1 : 0, pLocal4[2]);
    }
}
