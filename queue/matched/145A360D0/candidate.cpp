// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145A360D0;
struct Object_145A360D0
{
    char _unk0x00[0x30];
    int an30[1];                            // 0x30
    int n34;                                // 0x34
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
void* sub_0000000143BDE1C0(int);   // 0x0000000143BDE1C0
bool sub_0000000145A37FB0(void*);   // 0x0000000145A37FB0
bool sub_0000000145A38140(void*);   // 0x0000000145A38140
int sub_0000000145A383C0(void*);   // 0x0000000145A383C0
void* sub_0000000145A38400(void*);   // 0x0000000145A38400

// 0x0000000145A360D0
int sub_0000000145A360D0(Object_145A360D0* pArg1)
{
    int nLocal1 = 0;
    if (pArg1->an30[0] & 0xFF)
    {
        if (sub_0000000145A38140(pArg1))
            nLocal1 = nLocal1 + (int)sub_0000000143BDE1C0(sub_0000000145A383C0(pArg1)) + 1;
        if (sub_0000000145A37FB0(pArg1))
            nLocal1 += 5;
    }
    nLocal1 += (long long)sub_000000014033EFC0(sub_0000000145A38400(pArg1));
    pArg1->n34 = nLocal1;
    return nLocal1;
}
