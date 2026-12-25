// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141697480;
struct Object_141697480_1;
struct Object_141697480_1
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
};
struct Object_141697480
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};

int sub_000000014041E4B0(void*);   // 0x000000014041E4B0
// iblis: differs this caller does not show the class behind the pointer
int sub_000000014041E520(void*);   // 0x000000014041E520

// 0x0000000141697480
void* sub_0000000141697480(Object_141697480_1* pArg1, Object_141697480* pArg2)
{
    pArg2->n00 = sub_000000014041E520(pArg1) + pArg1->n08 / 2;
    pArg2->n04 = sub_000000014041E4B0(pArg1);
    return pArg2;
}
