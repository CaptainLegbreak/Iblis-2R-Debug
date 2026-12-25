// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335390(void*, void*);   // 0x0000000140335390
void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014033D8E0(void*, void*);   // 0x000000014033D8E0
void* sub_0000000142ED3D20(void*, int);   // 0x0000000142ED3D20

// 0x0000000142ED3E80
void* sub_0000000142ED3E80(void* pArg1, int nArg2)
{
    Buffer tLocal1;
    sub_0000000142ED3D20(&tLocal1, nArg2);
    sub_000000014033D8E0(&tLocal1, (void*)"Name,Size (mb),Format,");
    sub_0000000140335390(pArg1, &tLocal1);
    FreeBuffer(tLocal1);
    return pArg1;
}
