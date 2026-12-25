// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14035EFA0;
struct Buffer
{
    char _unk0x00[0x28];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140349810();   // 0x0000000140349810
void* sub_000000014035C7D0(void*);   // 0x000000014035C7D0
float sub_000000014035EFA0(Object_14035EFA0*);   // 0x000000014035EFA0
void* sub_0000000140363A20(void*);   // 0x0000000140363A20
void* sub_0000000140365250(void*, void*);   // 0x0000000140365250
void* sub_00000001403653B0(void*, void*);   // 0x00000001403653B0
void* sub_0000000140365510(void*, void*);   // 0x0000000140365510
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

// 0x0000000140359F40
void sub_0000000140359F40(void* pArg1, void* pArg2, int nArg3, int nArg4)
{
    Object_14035EFA0* pLocal1 = (Object_14035EFA0*)sub_0000000140349810();
    void* pLocal2 = sub_0000000140363A20(sub_000000014035C7D0(pLocal1));
    sub_0000000140365510(pLocal2, pArg2);
    Buffer tLocal3;
    sub_00000001403653B0(pLocal2, sub_000000014376F6D0(&tLocal3, nArg3));
    FreeBuffer(tLocal3);
    Buffer tLocal4;
    sub_0000000140365250(pLocal2, sub_000000014376F6D0(&tLocal4, nArg4));
    FreeBuffer(tLocal4);
    sub_000000014035EFA0(pLocal1);
}
