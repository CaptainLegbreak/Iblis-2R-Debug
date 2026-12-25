// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419837A0;
struct Object_1419837A0_1;
struct Object_1419837A0_1
{
    void* _unk0x00[2];
};
struct Object_1419837A0
{
    char _unk0x00[0xA0];
    unsigned char nA0;                      // 0xA0
};

void* sub_0000000141980560(void*);   // 0x0000000141980560
void sub_0000000141981B10(void*);   // 0x0000000141981B10
void* sub_0000000141982060(void*, void*);   // 0x0000000141982060
// iblis: differs its result is used here
bool sub_00000001419828D0(void*);   // 0x00000001419828D0

// 0x00000001419837A0
void sub_00000001419837A0(Object_1419837A0* pArg1)
{
    if (!sub_00000001419828D0(&pArg1->nA0))
    {
        Object_1419837A0_1 tLocal1;
        sub_0000000141982060(&pArg1->nA0, sub_0000000141980560(&tLocal1));
        sub_0000000141981B10(&tLocal1);
    }
}
