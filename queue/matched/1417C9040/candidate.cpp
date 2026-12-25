// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417C9040;
struct Object_1417C9040
{
    char _unk0x00[0xBA0];
};

void* sub_00000001417C8E20(void*);   // 0x00000001417C8E20
void* sub_00000001417C9E90(void*, void*);   // 0x00000001417C9E90
void sub_00000001417CA190(void*);   // 0x00000001417CA190
void* sub_00000001417CA260(void*, void*);   // 0x00000001417CA260

// 0x00000001417C9040
void sub_00000001417C9040(void* pArg1, void* pArg2)
{
    Object_1417C9040 tLocal1;
    sub_00000001417C9E90(&tLocal1, sub_00000001417C8E20(pArg1));
    sub_00000001417CA260(pArg1, sub_00000001417C8E20(pArg2));
    sub_00000001417CA260(pArg2, sub_00000001417C8E20(&tLocal1));
    sub_00000001417CA190(&tLocal1);
}
