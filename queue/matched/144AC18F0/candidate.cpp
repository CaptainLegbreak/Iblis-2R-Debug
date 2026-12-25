// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AC18F0;
struct Object_144AC18F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x27];
    unsigned char n38;                      // 0x38
};

extern char g_0000000149083DB8[];   // 0x0000000149083DB8
void sub_0000000140A1FBE0(void*);   // 0x0000000140A1FBE0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143DB7C10(void*);   // 0x0000000143DB7C10
void* sub_0000000144AC1A50(void*);   // 0x0000000144AC1A50
void sub_0000000144B0BC40(void*);   // 0x0000000144B0BC40

// 0x0000000144AC18F0
void sub_0000000144AC18F0(Object_144AC18F0* pArg1)
{
    pArg1->p00 = g_0000000149083DB8;
    sub_0000000144AC1A50(pArg1);
    sub_0000000140A1FBE0(&pArg1->n38);
    sub_0000000143DB7C10(&pArg1->n10);
    sub_0000000144B0BC40(pArg1);
}
