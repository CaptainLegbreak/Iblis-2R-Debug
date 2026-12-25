// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14159DBE0;
struct Object_14159DBE0
{
    char _unk0x00[0x410];
};

void* sub_000000014159EB10(void*);   // 0x000000014159EB10
void* sub_000000014159F8F0(void*, void*);   // 0x000000014159F8F0
void sub_00000001415A0740(void*);   // 0x00000001415A0740
void sub_00000001415A58C0(void*, void*);   // 0x00000001415A58C0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014159DBE0
void* sub_000000014159DBE0(void* pArg1, void* pArg2)
{
    Object_14159DBE0 tLocal1;
    void* pLocal2 = sub_000000014159F8F0(&tLocal1, sub_000000014159EB10(pArg2));
    sub_00000001415A58C0(pLocal2, pArg1);
    sub_00000001415A0740(&tLocal1);
    return pArg1;
}
