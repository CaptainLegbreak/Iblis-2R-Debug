// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A3F8E0;
struct Object_144A3F8E0
{
    char _unk0x00[0x30];
};

float sub_0000000143E2D160(void*);   // 0x0000000143E2D160
void* sub_0000000144A3F680(void*, int);   // 0x0000000144A3F680
void sub_0000000144A3F8B0(void*, void*);   // 0x0000000144A3F8B0

// 0x0000000144A3F8E0
void sub_0000000144A3F8E0(void* pArg1, int nArg2)
{
    Object_144A3F8E0 tLocal1;
    sub_0000000144A3F8B0(pArg1, sub_0000000144A3F680(&tLocal1, nArg2));
    sub_0000000143E2D160(&tLocal1);
}
