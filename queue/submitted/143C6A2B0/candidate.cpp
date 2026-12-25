// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143C6A2B0;
struct Object_143C6A2B0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x57];
    void* p80;                              // 0x80
    unsigned char n88;                      // 0x88
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_000000014159F980(void*);   // 0x000000014159F980
void* sub_0000000143C697D0(void*);   // 0x0000000143C697D0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143C6A2B0
void* sub_0000000143C6A2B0(Object_143C6A2B0* pArg1, Buffer* pArg2, void* pArg3)
{
    Object_143C6A2B0* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    sub_000000014159F980(&pArg1->n28);
    pArg1->p80 = pArg3;
    sub_0000000143C697D0(&pArg1->n88);
    FreeBuffer(*pArg2);
    return pArg1;
}
