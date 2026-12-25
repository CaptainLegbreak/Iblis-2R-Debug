// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1447F4210;
struct Object_1447F4210
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_00000001447FF7D0(void*);   // 0x00000001447FF7D0
bool sub_0000000144803E00(void*);   // 0x0000000144803E00
void* sub_0000000144A3FBC0(void*, void*);   // 0x0000000144A3FBC0

// 0x00000001447F4210
bool sub_00000001447F4210(Object_1447F4210* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n30);
    void* pLocal2 = sub_00000001447FF7D0(&pArg1->n28);
    void* pLocal3 = sub_0000000144A3FBC0(pLocal2, pArg2);
    bool bLocal4 = pLocal3 && !sub_0000000144803E00(pLocal3);
    sub_0000000141066960(&pLocal1);
    return bLocal4;
}
