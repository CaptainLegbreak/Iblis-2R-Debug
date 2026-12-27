// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14068DC30;
struct Object_14068DC30_1;
struct Object_14068DC30_1
{
    void* _unk0x00[3];
};
struct Object_14068DC30
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x27];
    int n28;                                // 0x28
};

void* sub_000000014033EFC0(void*);   // 0x000000014033EFC0
int sub_0000000140382210(void*);   // 0x0000000140382210
void* Handle_141293D00(void*, void*);   // 0x0000000140384120
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001403C11C0(void*);   // 0x00000001403C11C0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140691910(void*, void*);   // 0x0000000140691910

// 0x000000014068DC30
void sub_000000014068DC30(Object_14068DC30* pArg1, void* pArg2)
{
    sub_00000001403C11C0(pArg1);
    Object_14068DC30_1 tLocal1;
    Object_14068DC30_1* pLocal2 = &tLocal1;
    sub_0000000140691910(&pArg1->n00, Handle_141293D00(pLocal2, pArg2));
    pArg1->n28 = sub_0000000140382210(sub_000000014033EFC0(&pArg1->n00));
}
