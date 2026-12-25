// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_142EE5430;
struct Object_142EE56D0;
struct Object_142EE5430
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x27];
    int n50;                                // 0x50
    unsigned char n54;                      // 0x54
    char _unk0x55[0x7];
    unsigned char n5C;                      // 0x5C
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_0000000142EE56D0(Object_142EE56D0*);   // 0x0000000142EE56D0

// 0x0000000142EE5430
void* sub_0000000142EE5430(Object_142EE5430* pArg1, Buffer* pArg2, Buffer* pArg3, int nArg4)
{
    Object_142EE5430* pLocal1 = pArg1;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n28;
    D2Value1414FAA90Strc(pLocal2, pArg3);
    pArg1->n50 = nArg4;
    sub_0000000142EE56D0((Object_142EE56D0*)(&pArg1->n54));
    sub_0000000142EE56D0((Object_142EE56D0*)(&pArg1->n5C));
    FreeBuffer(*pArg2);
    FreeBuffer(*pArg3);
    return pArg1;
}
