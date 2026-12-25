// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144910FA0;
struct Object_144910FA0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
};

void sub_00000001448C4620(void*, void*, void*);   // 0x00000001448C4620

// 0x0000000144910FA0
void sub_0000000144910FA0(Object_144910FA0* pArg1)
{
    void* pLocal1 = pArg1->p00;
    sub_00000001448C4620(pLocal1, &pArg1->n08, &pArg1->n30);
}
