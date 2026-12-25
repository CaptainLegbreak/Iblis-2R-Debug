// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435269F0;
struct Object_1435269F0
{
    unsigned char n00;                      // 0x00
};

int sub_0000000143527150(void*);   // 0x0000000143527150
void* sub_0000000143527820(void*);   // 0x0000000143527820
void sub_0000000143528530(void*, int, void*);   // 0x0000000143528530

// 0x00000001435269F0
void* sub_00000001435269F0(void* pArg1, void* pArg2)
{
    if (pArg1 != pArg2)
        sub_0000000143528530(pArg1, sub_0000000143527150(pArg2), &((Object_1435269F0*)sub_0000000143527820(pArg2))->n00);
    return pArg1;
}
