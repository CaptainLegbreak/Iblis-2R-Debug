// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C3580;
struct Object_1432C3580
{
    void* p00;                              // 0x00
    char _unk0x08[0x298];
    int n2A0;                               // 0x2A0
    int n2A4;                               // 0x2A4
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0x7];
    unsigned char n2B0;                     // 0x2B0
};

extern char g_0000000148196AA8[];   // 0x0000000148196AA8
void sub_00000001432C3C70(void*, void*);   // 0x00000001432C3C70
void* sub_00000001432C7AB0(void*, void*);   // 0x00000001432C7AB0
void* sub_00000001432CE7B0(void*, void*);   // 0x00000001432CE7B0
void* sub_00000001432DB300(void*, void*);   // 0x00000001432DB300

// 0x00000001432C3580
void* sub_00000001432C3580(Object_1432C3580* pArg1, void** pArg2)
{
    sub_00000001432C7AB0(pArg1, pArg2);
    pArg1->p00 = g_0000000148196AA8;
    pArg1->n2A0 = 1;
    pArg1->n2A4 = 0;
    sub_00000001432DB300(&pArg1->n2A8, *pArg2);
    sub_00000001432CE7B0(&pArg1->n2B0, pArg1);
    sub_00000001432C3C70(&pArg1->n2A0, &pArg1->n2A4);
    return pArg1;
}
