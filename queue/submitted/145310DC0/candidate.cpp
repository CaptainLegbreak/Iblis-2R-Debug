// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_145310DC0)(void*, void*, void*, void*);
struct Buffer;
struct Object_145310DC0;
struct Object_145310DC0
{
    char _unk0x00[0x218];
    Fn_145310DC0 p218;                      // 0x218
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001453111C0(void*, void*);   // 0x00000001453111C0

// 0x0000000145310DC0
void sub_0000000145310DC0(void* pArg1, Object_145310DC0** pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    Fn_145310DC0 pLocal1 = (*pArg2)->p218;
    Buffer tLocal2;
    void* pLocal3 = sub_00000001453111C0(&tLocal2, sub_000000014033DC20(pArg5));
    pLocal1(pArg2, pArg3, pArg4, pLocal3);
    FreeBuffer(tLocal2);
}
