// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14382BB30;
struct Object_14382BB30_1;
struct Object_14382BB30_2;
struct Object_14382BB30_2
{
    unsigned char n00;                      // 0x00
};
struct Object_14382BB30_1
{
    char _unk0x00[0x20];
};
struct Object_14382BB30
{
    char _unk0x00[0x100];
};

void* sub_00000001431F1500(void*, void*);   // 0x00000001431F1500
void* sub_000000014382EFB0(void*, void*);   // 0x000000014382EFB0
void sub_000000014382F0B0(void*);   // 0x000000014382F0B0
void* sub_0000000143830C90(void*, void*, void*);   // 0x0000000143830C90

// 0x000000014382BB30
void* sub_000000014382BB30(Object_14382BB30_2* pArg1, void* pArg2, void* pArg3)
{
    Object_14382BB30 tLocal1;
    sub_00000001431F1500(&tLocal1, pArg3);
    Object_14382BB30_1 tLocal2;
    sub_000000014382EFB0(pArg2, sub_0000000143830C90(&pArg1->n00, &tLocal2, &tLocal1));
    sub_000000014382F0B0(&tLocal2);
    return pArg2;
}
