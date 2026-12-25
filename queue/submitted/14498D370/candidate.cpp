// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14498D370;
struct Object_14498D370
{
    char _unk0x00[0x38];
};

void sub_000000014498EFF0(void*, void*);   // 0x000000014498EFF0
void* sub_00000001449BC7B0(void*, void*, void*, void*);   // 0x00000001449BC7B0
void sub_00000001449D1F00(void*);   // 0x00000001449D1F00

// 0x000000014498D370
void sub_000000014498D370(void* pArg1, void* pArg2)
{
    void* pLocal1 = pArg1;
    void* pLocal2 = (void*)sub_000000014498EFF0;
    Object_14498D370 tLocal3;
    sub_00000001449BC7B0(&tLocal3, &pLocal2, &pLocal1, pArg2);
    sub_00000001449D1F00(&tLocal3);
}
