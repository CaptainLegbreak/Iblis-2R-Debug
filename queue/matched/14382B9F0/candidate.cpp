// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14382B9F0;
struct Object_14382B9F0_1;
struct Object_14382B9F0_1
{
    unsigned char n00;                      // 0x00
};
struct Object_14382B9F0
{
    void* _unk0x00[4];
};

void* sub_000000014382EFB0(void*, void*);   // 0x000000014382EFB0
void sub_000000014382F0B0(void*);   // 0x000000014382F0B0
void* sub_0000000143830970(void*, void*);   // 0x0000000143830970

// 0x000000014382B9F0
void* sub_000000014382B9F0(Object_14382B9F0_1* pArg1, void* pArg2)
{
    Object_14382B9F0 tLocal1;
    sub_000000014382EFB0(pArg2, sub_0000000143830970(&pArg1->n00, &tLocal1));
    sub_000000014382F0B0(&tLocal1);
    return pArg2;
}
