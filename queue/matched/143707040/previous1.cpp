// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143707040;
struct Object_143707040
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

extern void* g_000000014B085F90;   // 0x000000014B085F90
long long sub_00000001437015A0();   // 0x00000001437015A0
int sub_0000000143706C50(void*);   // 0x0000000143706C50
int sub_0000000143707000();   // 0x0000000143707000

// 0x0000000143707040
void sub_0000000143707040(Object_143707040* pArg1)
{
    if (sub_0000000143706C50(&pArg1->n40))
        return;
    if (sub_0000000143707000())
        return;
    g_000000014B085F90 = (void*)sub_00000001437015A0();
}
