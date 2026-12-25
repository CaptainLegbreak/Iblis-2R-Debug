// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C3630;
struct Object_1432C3630
{
    void* p00;                              // 0x00
    char _unk0x08[0x2A0];
    unsigned char n2A8;                     // 0x2A8
    char _unk0x2A9[0x7];
    unsigned char n2B0;                     // 0x2B0
};

extern char g_0000000148196AA8[];   // 0x0000000148196AA8
void sub_00000001432C4640(void*);   // 0x00000001432C4640
void sub_00000001432C7C90(void*);   // 0x00000001432C7C90
void sub_00000001432CEC40(void*);   // 0x00000001432CEC40
void sub_00000001432DB330(void*);   // 0x00000001432DB330

// 0x00000001432C3630
void sub_00000001432C3630(Object_1432C3630* pArg1)
{
    pArg1->p00 = g_0000000148196AA8;
    sub_00000001432CEC40(&pArg1->n2B0);
    sub_00000001432C4640(&pArg1->n2B0);
    sub_00000001432DB330(&pArg1->n2A8);
    sub_00000001432C7C90(pArg1);
}
