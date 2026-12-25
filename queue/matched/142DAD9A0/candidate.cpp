// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DAD9A0;
struct Object_142DAD9A0_1;
struct Object_142DAD9A0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_142DAD9A0
{
    void* _unk0x00[2];
};

void* sub_0000000142DAB4C0(void*, void*, void*);   // 0x0000000142DAB4C0
void* sub_0000000142DED6C0(void*, void*);   // 0x0000000142DED6C0
void sub_0000000144675570(void*, void*);   // 0x0000000144675570

// 0x0000000142DAD9A0
void* sub_0000000142DAD9A0(Object_142DAD9A0_1* pArg1, void* pArg2)
{
    Object_142DAD9A0 tLocal1;
    return sub_0000000142DED6C0(&pArg1->n00, sub_0000000142DAB4C0(&tLocal1, pArg2, (void*)sub_0000000144675570));
}
