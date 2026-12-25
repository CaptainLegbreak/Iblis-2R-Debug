// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141115D50;
struct Object_141115D50_1;
struct Object_141115D50_1
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};
struct Object_141115D50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    unsigned char n10;                      // 0x10
};

bool sub_000000014041CB00(void*, void*);   // 0x000000014041CB00
bool sub_00000001410C6BA0(void*, void*);   // 0x00000001410C6BA0

// 0x0000000141115D50
bool sub_0000000141115D50(Object_141115D50_1* pArg1, Object_141115D50* pArg2)
{
    return sub_000000014041CB00(&pArg2->n10, pArg1->p00) && sub_00000001410C6BA0(&pArg2->n00, pArg1->p08);
}
