// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419B8A70;
struct Object_1419B8A70_1;
struct Object_1419B8A70_1
{
    char _unk0x00[0x8];
    Object_1419B8A70* p08;                  // 0x08
};
struct Object_1419B8A70
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_00000001419B01D0(void*);   // 0x00000001419B01D0
void sub_00000001419BB740(void*, void*, void*, void*, void*);   // 0x00000001419BB740
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419B8A70
void sub_00000001419B8A70(Object_1419B8A70_1* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_1419B8A70* pLocal1 = pArg1->p08;
    void* pLocal2 = sub_00000001419B01D0(&pLocal1->n20);
    sub_00000001419BB740(pArg1, pArg2, pArg3, pArg4, pLocal2);
}
