// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1416AA4A0;
struct Object_1416AA4A0_1;
struct Object_1416AA4A0_2;
struct Widget;
struct Object_1416AA4A0_2
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x87];
    unsigned char n88;                      // 0x88
};
struct Object_1416AA4A0_1
{
    char _unk0x00[0x90];
};
struct Object_1416AA4A0
{
    char _unk0x00[0x90];
};
struct Widget
{
    void OnMessage(void*);   // 0x00000001415B04B0
};

void* sub_000000014035B680(void*, void*, void*);   // 0x000000014035B680
void* sub_0000000140699710(void*);   // 0x0000000140699710

// 0x00000001416AA4A0
void sub_00000001416AA4A0(Widget* pArg1, Object_1416AA4A0_2* pArg2)
{
    Object_1416AA4A0 tLocal1;
    Object_1416AA4A0_1 tLocal2;
    if ((unsigned long long)sub_0000000140699710(&pArg2->n00) != (unsigned long long)sub_0000000140699710(sub_000000014035B680(&tLocal2, (void*)"SystemMessage", (void*)13)) || (unsigned long long)sub_0000000140699710(&pArg2->n88) != (unsigned long long)sub_0000000140699710(sub_000000014035B680(&tLocal1, (void*)"RenderingToHDChanged", (void*)20)))
    {
        pArg1->OnMessage(pArg2);
        return;
    }
    pArg1->OnMessage(pArg2);
}
