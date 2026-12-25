// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_142D93170)(void*);
struct Object_142D93170;
struct Object_142D93170
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000142D88D50(void*);   // 0x0000000142D88D50
void* sub_0000000142D93CA0(void*);   // 0x0000000142D93CA0

// 0x0000000142D93170
void sub_0000000142D93170(Object_142D93170* pArg1, void* pArg2)
{
    Fn_142D93170 pLocal1 = *(Fn_142D93170*)sub_0000000142D93CA0(&pArg1->n08);
    void* pLocal2 = sub_0000000142D88D50(pArg2);
    pLocal1(pLocal2);
}
