// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Buffer
{
    char _unk0x00[0xC0];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_0000000140354F20(void*, void*, void*);   // 0x0000000140354F20
void FreeBuffer(Buffer&);   // 0x0000000140366EE0
void* sub_0000000142D83390(void*, void*);   // 0x0000000142D83390
void* sub_0000000142D8EEC0(void*, void*);   // 0x0000000142D8EEC0
void* sub_0000000142D8FD50(void*);   // 0x0000000142D8FD50
void* sub_0000000142D8FF40(void*);   // 0x0000000142D8FF40

// 0x0000000142D8B010
void* sub_0000000142D8B010(void** pArg1, void** pArg2, void** pArg3, void* pArg4, void* pArg5)
{
    for (; pArg2 != pArg3; sub_0000000142D8FF40(&pArg4), ++pArg2)
    {
        unsigned char nLocal1;
        void* pLocal2 = sub_0000000140335370(&nLocal1);
        void* pLocal3 = sub_0000000142D83390(&pArg5, *pArg2);
        Buffer tLocal4;
        sub_0000000140354F20(&tLocal4, pLocal3, pLocal2);
        sub_0000000142D8EEC0(sub_0000000142D8FD50(&pArg4), &tLocal4);
        FreeBuffer(tLocal4);
    }
    *pArg1 = pArg4;
    return pArg1;
}
