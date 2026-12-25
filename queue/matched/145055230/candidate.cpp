// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145055230;
struct Object_145055230_1;
struct Object_145055230_2;
struct Object_145055230_3;
struct Object_145055230_4;
struct Object_145055230_4
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};
struct Object_145055230_3
{
    char _unk0x00[0x150];
    unsigned char n150;                     // 0x150
};
struct Object_145055230_2
{
    void* _unk0x00[4];
};
struct Object_145055230_1
{
    void* _unk0x00[3];
};
struct Object_145055230
{
    char _unk0x00[0x80];
    unsigned char n80;                      // 0x80
};

void sub_0000000141A0A280(void*, void*);   // 0x0000000141A0A280
bool sub_00000001450D7440(void*, void*);   // 0x00000001450D7440
void* sub_00000001450D8630(void*);   // 0x00000001450D8630
void* sub_00000001450D8650(void*);   // 0x00000001450D8650
void* sub_00000001451215B0(void*, void*);   // 0x00000001451215B0
void* sub_0000000145122380(void*, void*, void*);   // 0x0000000145122380

// 0x0000000145055230
unsigned char sub_0000000145055230(Object_145055230* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n80;
    Object_145055230_1 tLocal2;
    sub_0000000145122380(pLocal1, &tLocal2, pArg2);
    void* pLocal3 = &pArg1->n80;
    Object_145055230_2 tLocal4;
    if (sub_00000001450D7440(&tLocal2, sub_00000001451215B0(pLocal3, &tLocal4)))
        return 0;
    void* pLocal5 = &((Object_145055230_3*)sub_00000001450D8630(&((Object_145055230_4*)sub_00000001450D8650(&tLocal2))->n28))->n150;
    sub_0000000141A0A280(pLocal5, pArg3);
    return 1;
}
