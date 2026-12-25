// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417CE3C0;
struct Object_1417CE3C0_1;
struct Object_1417CE3C0_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
struct Object_1417CE3C0
{
    char _unk0x00[0xBA0];
};

void* sub_00000001417C8E20(void*);   // 0x00000001417C8E20
void* sub_00000001417C9E90(void*, void*);   // 0x00000001417C9E90
void sub_00000001417CA190(void*);   // 0x00000001417CA190
void* sub_00000001417CA260(void*, void*);   // 0x00000001417CA260
void* sub_00000001417CA350(void*, void*);   // 0x00000001417CA350
void* sub_00000001417CCF90(void*);   // 0x00000001417CCF90
void sub_00000001417CDC20(void*);   // 0x00000001417CDC20

// 0x00000001417CE3C0
void sub_00000001417CE3C0(Object_1417CE3C0_1* pArg1, void* pArg2)
{
    Object_1417CE3C0 tLocal1;
    sub_00000001417C9E90(&tLocal1, sub_00000001417C8E20(sub_00000001417CCF90(&pArg1->n48)));
    void* pLocal2 = sub_00000001417C8E20(&tLocal1);
    void* pLocal3 = &pArg1->n48;
    sub_00000001417CA260(sub_00000001417CA350(pLocal3, pArg2), pLocal2);
    sub_00000001417CDC20(&pArg1->n48);
    sub_00000001417CA190(&tLocal1);
}
