// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451ABFD0;
struct Object_1451ABFD0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000145183B10(void*, void*);   // 0x0000000145183B10
void* sub_0000000145183B90(void*, void*);   // 0x0000000145183B90
void* sub_00000001451A4DF0(void*, void*);   // 0x00000001451A4DF0

// 0x00000001451ABFD0
void sub_00000001451ABFD0(Object_1451ABFD0* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1->p10;
    void* pLocal2 = sub_0000000145183B10(pLocal1, (void*)"<td>");
    Buffer tLocal3;
    void* pLocal4 = sub_00000001451A4DF0(&tLocal3, pArg2);
    void* pLocal5 = sub_0000000145183B90(pLocal2, pLocal4);
    sub_0000000145183B10(pLocal5, (void*)"</td>");
    FreeBuffer(tLocal3);
}
