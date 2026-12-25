// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140600F40;
struct Object_140600F40
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140600BB0(void*);   // 0x0000000140600BB0

// 0x0000000140600F40
void* sub_0000000140600F40(Object_140600F40* pArg1, void* pArg2)
{
    pArg1->n08 = 1;
    void** pLocal1 = (void**)sub_0000000140335550((void*)8, &pArg1->n00);
    *pLocal1 = *(void**)sub_0000000140600BB0(pArg2);
    return pArg1;
}
