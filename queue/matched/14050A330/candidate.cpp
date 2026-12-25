// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14050A330;
struct Object_14050A330
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

void sub_000000014050A420(void*);   // 0x000000014050A420

// 0x000000014050A330
void sub_000000014050A330(Object_14050A330* pArg1, int nArg2)
{
    sub_000000014050A420(pArg1);
    pArg1->n30 = nArg2;
}
