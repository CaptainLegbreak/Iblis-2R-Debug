// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434DFAE0;
struct Object_1434DFAE0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001434D46A0(void*, void*);   // 0x00000001434D46A0
void* sub_00000001434DFDA0(void*);   // 0x00000001434DFDA0

// 0x00000001434DFAE0
void* sub_00000001434DFAE0(Object_1434DFAE0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000140335550((void*)16, pArg2);
    return sub_00000001434D46A0(pLocal1, sub_00000001434DFDA0(&pArg1->n08));
}
