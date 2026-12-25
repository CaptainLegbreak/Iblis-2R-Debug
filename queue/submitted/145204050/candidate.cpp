// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145204050;
struct Object_145204050
{
    void* _unk0x00[2];
};

float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_0000000145204570(void*, void*, void*);   // 0x0000000145204570
void* sub_0000000145204710(void*, void*, void*);   // 0x0000000145204710
void sub_0000000145205180(void*);   // 0x0000000145205180
void sub_0000000145205200(void*);   // 0x0000000145205200

// 0x0000000145204050
void* sub_0000000145204050(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_145204050 tLocal1;
    sub_0000000145204570(pArg2, sub_0000000145204710(&tLocal1, pArg3, pArg4), nullptr);
    sub_0000000145205180(&tLocal1);
    sub_0000000145157E50(pArg3);
    sub_0000000145205200(pArg4);
    return pArg2;
}
