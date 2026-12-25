// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct sub_000000014B89BEC0_Static;
struct Buffer
{
    char _unk0x00[0x28];
};
struct sub_000000014B89BEC0_Static
{
    ~sub_000000014B89BEC0_Static();   // 0x0000000140C5DD60
    sub_000000014B89BEC0_Static();   // 0x0000000145207190
    // iblis: differs a placeholder: the class name of an earlier unit is not the function's name
    void* _unk0x00[1];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void FreeBuffer(Buffer&);   // 0x0000000140335510
bool sub_0000000140C5F7C0(void*, void*);   // 0x0000000140C5F7C0

// 0x0000000145206D50
bool sub_0000000145206D50(void* pArg1, void* pArg2)
{
    static sub_000000014B89BEC0_Static s_t14B89BEC0;
    Buffer tLocal1;
    unsigned char nLocal2;
    sub_00000001403353E0(&tLocal1, (void const*)pArg2, (unsigned long long)sub_0000000140335370(&nLocal2));
    bool bLocal3 = sub_0000000140C5F7C0(&s_t14B89BEC0, &tLocal1);
    FreeBuffer(tLocal1);
    return bLocal3;
}
