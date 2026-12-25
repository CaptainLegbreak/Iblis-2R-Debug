// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140609D20;
struct Object_14060AF20;
struct Object_14060AF70;
struct Object_140609D20
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_000000014060A090(void*, void*);   // 0x000000014060A090
void* sub_000000014060A0C0(void*, void*);   // 0x000000014060A0C0
void* sub_000000014060A0F0(void*, void*);   // 0x000000014060A0F0
void* sub_000000014060AF00(void*);   // 0x000000014060AF00
void* sub_000000014060AF20(Object_14060AF20*);   // 0x000000014060AF20
void* sub_000000014060AF40(void*);   // 0x000000014060AF40
void* sub_000000014060AF70(Object_14060AF70*);   // 0x000000014060AF70
void sub_000000014060AFA0(void*, void*, void*, void*, void*);   // 0x000000014060AFA0

// 0x0000000140609D20
void sub_0000000140609D20(Object_140609D20* pArg1, unsigned char nArg2, void* pArg3)
{
    void* pLocal1 = sub_000000014060A090(sub_000000014060AF40(&pArg1->n08), pArg3);
    void* pLocal2 = sub_000000014060A090(sub_000000014060AF20((Object_14060AF20*)(&pArg1->n08)), pArg3);
    void* pLocal3 = sub_000000014060A0F0(sub_000000014060AF00(&pArg1->n08), pArg3);
    void* pLocal4 = sub_000000014060A0C0(sub_000000014060AF70((Object_14060AF70*)(&pArg1->n08)), pArg3);
    sub_000000014060AFA0(&pArg1->n00, pLocal4, pLocal3, pLocal2, pLocal1);
}
