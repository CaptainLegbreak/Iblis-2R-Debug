// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14041B350;
struct Object_14041B350
{
    char _unk0x00[0x100];
};

void* sub_000000014041B160(int, void*);   // 0x000000014041B160
void* sub_0000000143777850(void*, void*, int);   // 0x0000000143777850
void* sub_0000000143777F70(void*, void*, void*, void*);   // 0x0000000143777F70
// iblis: differs its result is used here

// 0x000000014041B350
void sub_000000014041B350(void* pArg1, void* pArg2, int nArg3)
{
    Object_14041B350 tLocal1;
    sub_0000000143777850(&tLocal1, (void*)256, nArg3);
    sub_0000000143777F70(pArg1, pArg2, &tLocal1, sub_000000014041B160(nArg3, (void*)"{?}"));
}
