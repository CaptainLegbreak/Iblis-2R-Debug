// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14138C450;
struct Object_14138C450_1;
struct Object_14138C450_2;
struct Object_14138C450_2
{
    void* _unk0x00[2];
};
struct Object_14138C450_1
{
    void* _unk0x00[2];
};
struct Object_14138C450
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000140675AB0(void*, void*);   // 0x0000000140675AB0
void sub_0000000140679190(void*);   // 0x0000000140679190
// iblis: differs a destructor, called for a part of the object
void* sub_000000014113DB50(void*, void*, void*, unsigned char, unsigned char);   // 0x000000014113DB50
void sub_00000001411444A0(void*, void*, void*, void*);   // 0x00000001411444A0

// 0x000000014138C450
void sub_000000014138C450(Object_14138C450* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p00;
    void* pLocal2 = pArg1->p10;
    Object_14138C450_1 tLocal3;
    Object_14138C450_1* pLocal4 = &tLocal3;
    void* pLocal5 = sub_0000000140675AB0(pLocal4, pArg2);
    void* pLocal6 = pArg1->p00;
    Object_14138C450_2 tLocal7;
    void* pLocal8 = sub_000000014113DB50(pLocal6, &tLocal7, pArg1->p08, 1, 0);
    sub_00000001411444A0(pLocal1, pLocal8, pLocal5, pLocal2);
    sub_0000000140679190(&tLocal7);
    sub_0000000140679190(pArg2);
}
