// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1438597B0;
struct Object_1438597B0
{
    char _unk0x00[0x30];
    void* p30;                              // 0x30
};

void sub_0000000143859A10();   // 0x0000000143859A10
void sub_0000000143859B80(void*);   // 0x0000000143859B80
void* sub_000000014385D690(void*, void*, void*);   // 0x000000014385D690
// iblis: differs its result is used here

// 0x00000001438597B0
void sub_00000001438597B0(Object_1438597B0* pArg1, void* pArg2, int nArg3)
{
    sub_0000000143859A10();
    sub_000000014385D690(pArg1->p30, pArg2, (void*)(long long)nArg3);
    sub_0000000143859B80(pArg1->p30);
}
