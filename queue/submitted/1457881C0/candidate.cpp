// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457881C0;
struct Object_1457881C0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
bool sub_00000001457C2460(void*, void*, void*);   // 0x00000001457C2460

// 0x00000001457881C0
bool sub_00000001457881C0(Object_1457881C0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n08);
    bool bLocal2 = sub_00000001457C2460(pArg1, pArg2, pArg3);
    sub_0000000141066960(&pLocal1);
    return bLocal2;
}
