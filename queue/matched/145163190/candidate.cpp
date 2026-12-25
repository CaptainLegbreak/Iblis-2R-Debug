// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145163190)(void*, void*, void*);
struct Buffer;
struct Object_145163190;
struct Object_145163190_1;
struct Object_145163190_2;
struct Object_145163190_3;
struct Object_145163190_3
{
    char _unk0x00[0x28];
};
struct Object_145163190_2
{
    void* _unk0x00[2];
};
struct Object_145163190_1
{
    char _unk0x00[0x8];
    Fn_145163190 p08;                       // 0x08
};
struct Object_145163190
{
    void* _unk0x00[2];
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
float sub_0000000145157E50(void*);   // 0x0000000145157E50
void* sub_0000000145161000(void*, void*);   // 0x0000000145161000
void* sub_00000001451619B0(void*, void*, void*);   // 0x00000001451619B0
void* sub_0000000145165050(void*, void*, void*, void*, void*);   // 0x0000000145165050
void* sub_00000001451658B0(void*, void*);   // 0x00000001451658B0
void sub_00000001451694C0(void*);   // 0x00000001451694C0
void* sub_0000000145169740(void*);   // 0x0000000145169740

// 0x0000000145163190
void* sub_0000000145163190(void* pArg1, Object_145163190_1** pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Object_145163190 tLocal1;
    sub_0000000145165050(&tLocal1, pArg2, pArg3, pArg4, pArg5);
    Fn_145163190 pLocal2 = (*pArg2)->p08;
    Object_145163190_2 tLocal3;
    Object_145163190_2* pLocal4 = &tLocal3;
    Object_145163190_3 tLocal5;
    sub_0000000145161000(&tLocal5, sub_00000001451658B0(pLocal4, &tLocal1));
    Buffer tLocal6;
    int nLocal7;
    sub_00000001403353E0(&tLocal6, (void const*)"CreateHost::Bind", (unsigned long long)sub_0000000140335370(&nLocal7));
    pLocal2(pArg2, &tLocal6, &tLocal5);
    FreeBuffer(tLocal6);
    sub_0000000140356920(&tLocal5);
    sub_00000001451619B0(pArg1, &tLocal1, nullptr);
    sub_00000001451694C0(&tLocal1);
    sub_0000000145157E50(pArg4);
    sub_0000000145169740(pArg5);
    return pArg1;
}
