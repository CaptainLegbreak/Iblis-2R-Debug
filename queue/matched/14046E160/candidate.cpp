// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14046E160;
struct Object_14047E4F0_1;
struct Object_14046E160
{
    char _unk0x00[0x40];
};
struct Object_14047E4F0_1
{
    void* _unk0x00[3];
};

void* sub_00000001403A8980(void*);   // 0x00000001403A8980
void sub_000000014046DDC0(void*);   // 0x000000014046DDC0
bool sub_000000014046EE40();   // 0x000000014046EE40
void sub_000000014046EF00();   // 0x000000014046EF00
void sub_0000000140477430(void*);   // 0x0000000140477430
void* sub_000000014047DDF0(void*);   // 0x000000014047DDF0
void* sub_000000014047E4F0(Object_14047E4F0_1*);   // 0x000000014047E4F0
bool sub_0000000140641F10(void*, void*);   // 0x0000000140641F10
void* sub_0000000140642760();   // 0x0000000140642760

// 0x000000014046E160
void sub_000000014046E160()
{
    if (sub_000000014046EE40())
        sub_000000014046EF00();
    void* pLocal1 = sub_00000001403A8980(sub_0000000140642760());
    Object_14047E4F0_1 tLocal2;
    sub_000000014046DDC0(&tLocal2);
    Object_14047E4F0_1* pLocal3 = &tLocal2;
    Object_14046E160* pLocal4 = (Object_14046E160*)sub_000000014047DDF0(pLocal3);
    for (Object_14046E160* pLocal5 = (Object_14046E160*)sub_000000014047E4F0(pLocal3); pLocal4 != pLocal5; ++pLocal4)
    {
        Object_14046E160* pLocal6 = pLocal4;
        sub_0000000140641F10(pLocal1, pLocal6);
    }
    sub_0000000140477430(&tLocal2);
}
