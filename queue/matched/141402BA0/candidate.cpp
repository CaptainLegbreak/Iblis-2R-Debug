// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141402BA0;
struct Object_141402BA0_1;
struct Object_141402BA0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141402BA0
{
    char _unk0x00[0xC0];
};

void* sub_0000000141265530(void*);   // 0x0000000141265530
void* sub_00000001412BF4E0(void*, void*);   // 0x00000001412BF4E0
float sub_00000001412CE150(void*);   // 0x00000001412CE150
void* sub_00000001412D0FD0(void*, void*);   // 0x00000001412D0FD0
void* sub_000000014137CB70(void*, void*);   // 0x000000014137CB70
void* sub_00000001413D2140(void*);   // 0x00000001413D2140
void sub_00000001413F0180(void*);   // 0x00000001413F0180

// 0x0000000141402BA0
void sub_0000000141402BA0(Object_141402BA0_1* pArg1, void* pArg2)
{
    Object_141402BA0 tLocal1;
    sub_00000001412BF4E0(&tLocal1, sub_0000000141265530(sub_00000001413D2140(&pArg1->n48)));
    void* pLocal2 = sub_0000000141265530(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001412D0FD0(sub_000000014137CB70(pLocal3, pArg2), pLocal2);
    sub_00000001413F0180(&pArg1->n48);
    sub_00000001412CE150(&tLocal1);
}
