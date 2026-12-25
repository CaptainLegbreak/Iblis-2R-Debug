// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143CE6960;
struct Object_143CE6960
{
    char _unk0x00[0x3B0];
    unsigned char n3B0;                     // 0x3B0
};

void sub_0000000143CE8A70(void*);   // 0x0000000143CE8A70
void sub_0000000143CE8D90(void*);   // 0x0000000143CE8D90
int sub_0000000143DD1620(void*);   // 0x0000000143DD1620

// 0x0000000143CE6960
int sub_0000000143CE6960(Object_143CE6960* pArg1)
{
    sub_0000000143CE8A70(pArg1);
    sub_0000000143CE8D90(pArg1);
    return sub_0000000143DD1620(&pArg1->n3B0);
}
