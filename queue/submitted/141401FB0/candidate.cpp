// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141401FB0;
struct Object_141401FB0_1;
struct Object_141401FB0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_141401FB0
{
    char _unk0x00[0x28];
};

void* sub_0000000141265440(void*);   // 0x0000000141265440
void* sub_00000001412BEB10(void*, void*);   // 0x00000001412BEB10
void sub_00000001412CDEA0(void*);   // 0x00000001412CDEA0
void* sub_00000001412D0A50(void*, void*);   // 0x00000001412D0A50
void* sub_000000014137B580(void*, void*);   // 0x000000014137B580
void* sub_00000001413D1500(void*);   // 0x00000001413D1500
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001413EEE10(void*);   // 0x00000001413EEE10

// 0x0000000141401FB0
void sub_0000000141401FB0(Object_141401FB0_1* pArg1, void* pArg2)
{
    Object_141401FB0 tLocal1;
    sub_00000001412BEB10(&tLocal1, sub_0000000141265440(sub_00000001413D1500(&pArg1->n48)));
    void* pLocal2 = sub_0000000141265440(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001412D0A50(sub_000000014137B580(pLocal3, pArg2), pLocal2);
    sub_00000001413EEE10(&pArg1->n48);
    sub_00000001412CDEA0(&tLocal1);
}
