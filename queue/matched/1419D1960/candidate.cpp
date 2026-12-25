// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419D1960;
struct Object_1419D1960_1;
struct Object_1419D1960_1
{
    void* _unk0x00[3];
};
struct Object_1419D1960
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void sub_000000014041E940(void*, void*);   // 0x000000014041E940
void* sub_00000001419D2280(void*, void*);   // 0x00000001419D2280
void* sub_00000001419D26B0(void*, void*);   // 0x00000001419D26B0
void sub_00000001419D3000(void*);   // 0x00000001419D3000
bool sub_00000001419D37E0(void*, void*);   // 0x00000001419D37E0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419D1960
bool sub_00000001419D1960(Object_1419D1960* pArg1, void* pArg2)
{
    sub_000000014041E940(pArg1, &pArg1->n00);
    Object_1419D1960_1 tLocal1;
    void* pLocal2;
    sub_00000001419D2280(&tLocal1, sub_00000001419D26B0(&pLocal2, pArg1));
    void* pLocal3 = pArg1->p10;
    bool bLocal4 = sub_00000001419D37E0(pArg2, pLocal3);
    sub_00000001419D3000(&tLocal1);
    return bLocal4;
}
