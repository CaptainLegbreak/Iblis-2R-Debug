// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EC0070;
struct Object_142EC0070
{
    char _unk0x00[0x1070];
    unsigned char n1070;                    // 0x1070
};

void sub_0000000143285D80(void*, void*);   // 0x0000000143285D80

// 0x0000000142EC0070
void sub_0000000142EC0070(Object_142EC0070* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n1070;
    sub_0000000143285D80(pLocal1, pArg2);
}
