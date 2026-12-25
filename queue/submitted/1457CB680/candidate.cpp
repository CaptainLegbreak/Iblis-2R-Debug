// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CB680;
struct Object_1457CB680
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x47];
    unsigned char n70;                      // 0x70
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_000000014577F0C0(void*);   // 0x000000014577F0C0
void* sub_0000000145786660(void*);   // 0x0000000145786660
void* sub_00000001457A6650(void*);   // 0x00000001457A6650

// 0x00000001457CB680
void* sub_00000001457CB680(Object_1457CB680* pArg1)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n28);
    void* pLocal2 = sub_000000014577F0C0(sub_00000001457A6650(sub_0000000145786660(&pArg1->n70)));
    sub_0000000141066960(&pLocal1);
    return pLocal2;
}
