// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143941410;
struct Object_143941410
{
    char _unk0x00[0x50];
};

void sub_000000014383FCA0(void*, void*, void*);   // 0x000000014383FCA0
void sub_0000000143848DE0(void*);   // 0x0000000143848DE0
void* sub_00000001439444D0(void*, void*);   // 0x00000001439444D0

// 0x0000000143941410
void sub_0000000143941410(void* pArg1, void* pArg2)
{
    Object_143941410 tLocal1;
    sub_000000014383FCA0(pArg1, (void*)"worldToCamera", sub_00000001439444D0(&tLocal1, pArg2));
    sub_0000000143848DE0(&tLocal1);
}
