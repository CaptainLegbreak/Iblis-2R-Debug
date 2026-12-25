// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14327C610;
struct Object_14327C610_1;
struct Object_14327C610_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
};
struct Object_14327C610
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    Object_14327C610_1 at28[1];             // 0x28
    char _unk0x38[0x20];
    unsigned int n58;                       // 0x58
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void sub_0000000142F01F60(void*, void*);   // 0x0000000142F01F60

// 0x000000014327C610
void sub_000000014327C610(void* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &((Object_14327C610*)pArg1)->n00);
    Object_14327C610_1* pLocal2 = &((Object_14327C610*)pArg1)->at28[(unsigned long long)((Object_14327C610*)pArg1)->n58];
    sub_0000000142F01F60(&pLocal2->n00, pArg2);
    sub_0000000140A26BD0(&pLocal1);
}
