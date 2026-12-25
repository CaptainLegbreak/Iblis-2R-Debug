// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142F467E0;
struct Object_142F467E0
{
    int n00;                                // 0x00
    int n04;                                // 0x04
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_0000000140583010(void*, void*);   // 0x0000000140583010
void* sub_0000000140583050(void*, void*);   // 0x0000000140583050
void* sub_000000014376F6D0(void*, int);   // 0x000000014376F6D0

// 0x0000000142F467E0
void* sub_0000000142F467E0(void* pArg1, void* pArg2, Object_142F467E0* pArg3)
{
    Buffer tLocal1;
    void* pLocal2 = sub_000000014376F6D0(&tLocal1, pArg3->n04);
    Buffer tLocal3;
    void* pLocal4 = sub_0000000140583050(sub_000000014376F6D0(&tLocal3, pArg3->n00), (void*)"x");
    sub_0000000140335390(pArg2, sub_0000000140583010(pLocal4, pLocal2));
    FreeBuffer(tLocal3);
    FreeBuffer(tLocal1);
    return pArg2;
}
