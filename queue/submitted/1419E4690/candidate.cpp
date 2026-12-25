// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct sub_00000001419E4690_Variable;
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void* sub_00000001419E42C0(void*, void*, int, void*, float, float);   // 0x00000001419E42C0
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

// 0x00000001419E4690
sub_00000001419E4690_Variable* sub_00000001419E4690(char const* pArg1, int nArg2, int nArg3, char const* pArg4, float fArg5, float fArg6)
{
    Buffer tLocal1;
    sub_000000014376F6D0(&tLocal1, nArg2);
    void* pLocal2 = sub_00000001419E42C0((void*)pArg1, sub_000000014033DC20(&tLocal1), nArg3, (void*)pArg4, fArg5, fArg6);
    FreeBuffer(tLocal1);
    return (sub_00000001419E4690_Variable*)pLocal2;
}
