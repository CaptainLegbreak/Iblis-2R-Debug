// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E35D80;
struct Object_143E35D80
{
    char _unk0x00[0x4598];
    unsigned char n4598;                    // 0x4598
};
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014376FAD0(void*, void*);   // 0x000000014376FAD0
void* sub_0000000143E33980();   // 0x0000000143E33980
void sub_0000000143E371C0(void*, void*);   // 0x0000000143E371C0
// iblis: differs its result is read at the size this caller uses

// 0x0000000143E35D80
void sub_0000000143E35D80(void* pArg1)
{
    Buffer tLocal1;
    void* pLocal2 = sub_000000014376FAD0(&tLocal1, pArg1);
    sub_0000000143E371C0(&((Object_143E35D80*)sub_0000000143E33980())->n4598, pLocal2);
    FreeBuffer(tLocal1);
}
