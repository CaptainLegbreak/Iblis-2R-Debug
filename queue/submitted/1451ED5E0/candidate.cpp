// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A183D0;
struct Object_1451ED5E0;
struct Object_1451ED5E0_1;
struct Object_1451ED5E0_1
{
    void* _unk0x00[3];
};
struct Object_1451ED5E0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    unsigned char n10;                      // 0x10
    char _unk0x11[0xAF];
    unsigned char nC0;                      // 0xC0
};

extern char g_000000014939D9C0[];   // 0x000000014939D9C0
void sub_0000000140345930(void*);   // 0x0000000140345930
void sub_0000000142A183D0(Object_142A183D0*, void*, unsigned char);   // 0x0000000142A183D0
void sub_0000000142A18590(void*);   // 0x0000000142A18590
void* sub_00000001451EB4E0(void*, void*);   // 0x00000001451EB4E0
void sub_00000001451ED1C0(void*);   // 0x00000001451ED1C0
void sub_00000001451ED580(void*);   // 0x00000001451ED580
void* sub_00000001451ED900(void*, void*);   // 0x00000001451ED900
void* sub_00000001451EE380(void*);   // 0x00000001451EE380
void sub_00000001453379B0(void*);   // 0x00000001453379B0

// 0x00000001451ED5E0
void sub_00000001451ED5E0(Object_1451ED5E0* pArg1)
{
    pArg1->p00 = g_000000014939D9C0;
    sub_00000001453379B0(pArg1->p08);
    Object_142A183D0* pLocal1 = (Object_142A183D0*)sub_00000001451EE380(&pArg1->nC0);
    sub_0000000142A183D0(pLocal1, nullptr, 0);
    sub_0000000142A18590(sub_00000001451EE380(&pArg1->nC0));
    Object_1451ED5E0_1 tLocal2;
    sub_00000001451EB4E0(&tLocal2, nullptr);
    sub_00000001451ED900(&pArg1->nC0, &tLocal2);
    sub_00000001451ED1C0(&tLocal2);
    sub_00000001451ED1C0(&pArg1->nC0);
    sub_00000001451ED580(&pArg1->n10);
    sub_0000000140345930(pArg1);
}
