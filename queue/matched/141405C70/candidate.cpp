// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141405C70;
struct Object_141405C70_1;
struct Object_141405C70_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141405C70
{
    char _unk0x00[0x290];
};

void* sub_0000000141265FC0(void*);   // 0x0000000141265FC0
void* sub_00000001412C28C0(void*, void*);   // 0x00000001412C28C0
void sub_00000001412CE820(void*);   // 0x00000001412CE820
// iblis: differs a destructor, called for a part of the object
void* sub_00000001412D1D50(void*, void*);   // 0x00000001412D1D50
void* sub_0000000141382410(void*, void*);   // 0x0000000141382410
void* sub_00000001413D5080(void*);   // 0x00000001413D5080
void sub_00000001413F4CF0(void*);   // 0x00000001413F4CF0

// 0x0000000141405C70
void sub_0000000141405C70(Object_141405C70_1* pArg1, void* pArg2)
{
    Object_141405C70 tLocal1;
    sub_00000001412C28C0(&tLocal1, sub_0000000141265FC0(sub_00000001413D5080(&pArg1->n48)));
    void* pLocal2 = sub_0000000141265FC0(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001412D1D50(sub_0000000141382410(pLocal3, pArg2), pLocal2);
    sub_00000001413F4CF0(&pArg1->n48);
    sub_00000001412CE820(&tLocal1);
}
