// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140677E70;
struct Object_140677E70
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x27];
    int n58;                                // 0x58
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void sub_0000000140356920(void*);   // 0x0000000140356920
void* sub_00000001403D4050(void*, void*);   // 0x00000001403D4050

// 0x0000000140677E70
void* sub_0000000140677E70(Object_140677E70* pArg1, Buffer* pArg2, void* pArg3, int nArg4)
{
    pArg1->n00 = 0;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg2);
    void* pLocal2 = &pArg1->n30;
    sub_00000001403D4050(pLocal2, pArg3);
    pArg1->n58 = nArg4;
    FreeBuffer(*pArg2);
    sub_0000000140356920(pArg3);
    return pArg1;
}
