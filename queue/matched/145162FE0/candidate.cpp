// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145162FE0)(void*, void*, void*);
struct Buffer;
struct Object_145162FE0;
struct Object_145162FE0_1;
struct Object_145162FE0_2;
struct Object_145162FE0_3;
struct Object_145162FE0_3
{
    char _unk0x00[0x28];
};
struct Object_145162FE0_2
{
    void* _unk0x00[2];
};
struct Object_145162FE0_1
{
    char _unk0x00[0x8];
    Fn_145162FE0 p08;                       // 0x08
};
struct Object_145162FE0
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
void* sub_00000001451616A0(void*, void*);   // 0x00000001451616A0
void* sub_00000001451618D0(void*, void*, void*);   // 0x00000001451618D0
void* sub_0000000145164E80(void*, void*, void*, void*, void*, void*);   // 0x0000000145164E80
void* sub_0000000145165D40(void*, void*);   // 0x0000000145165D40
void sub_0000000145169480(void*);   // 0x0000000145169480
void sub_0000000145169700(void*);   // 0x0000000145169700

// 0x0000000145162FE0
void* sub_0000000145162FE0(void* pArg1, Object_145162FE0_1** pArg2, void* pArg3, void* pArg4, void* pArg5, void* pArg6)
{
    Object_145162FE0 tLocal1;
    sub_0000000145164E80(&tLocal1, pArg2, pArg3, pArg4, pArg5, pArg6);
    Fn_145162FE0 pLocal2 = (*pArg2)->p08;
    Object_145162FE0_2 tLocal3;
    Object_145162FE0_2* pLocal4 = &tLocal3;
    Object_145162FE0_3 tLocal5;
    sub_00000001451616A0(&tLocal5, sub_0000000145165D40(pLocal4, &tLocal1));
    Buffer tLocal6;
    int nLocal7;
    sub_00000001403353E0(&tLocal6, (void const*)"CreateConnection::Connect", (unsigned long long)sub_0000000140335370(&nLocal7));
    pLocal2(pArg2, &tLocal6, &tLocal5);
    FreeBuffer(tLocal6);
    sub_0000000140356920(&tLocal5);
    sub_00000001451618D0(pArg1, &tLocal1, nullptr);
    sub_0000000145169480(&tLocal1);
    sub_0000000145157E50(pArg4);
    sub_0000000145157E50(pArg5);
    sub_0000000145169700(pArg6);
    return pArg1;
}
