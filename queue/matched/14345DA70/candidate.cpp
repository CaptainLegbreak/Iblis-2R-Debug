// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14345DA70;
struct Object_14345DA70
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void sub_000000014533DB30(void*);   // 0x000000014533DB30
void sub_0000000145348700(void*);   // 0x0000000145348700

// 0x000000014345DA70
void sub_000000014345DA70(Object_14345DA70* pArg1)
{
    Object_14345DA70* pLocal1 = pArg1;
    sub_0000000145348700(pLocal1->p08);
    sub_000000014533DB30(pLocal1->p00);
    sub_000000014533DB30(pArg1);
}
