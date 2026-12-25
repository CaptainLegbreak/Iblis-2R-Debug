// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1451D8910;
struct Object_1451D8910
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000145013BC0(void*, void*);   // 0x0000000145013BC0
void sub_00000001451D8AB0(void*);   // 0x00000001451D8AB0
void* sub_00000001451DA810(void*, void*);   // 0x00000001451DA810

// 0x00000001451D8910
void* sub_00000001451D8910(Object_1451D8910* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Buffer tLocal1;
    sub_00000001451D8AB0(&tLocal1);
    void* pLocal2 = &pArg1->n08;
    void* pLocal3 = sub_0000000145013BC0(pLocal2, pArg3);
    Erase(sub_00000001451DA810(pLocal3, &pArg4), &tLocal1);
    sub_0000000140335390(pArg2, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg2;
}
