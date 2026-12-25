// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object;
struct Object_1404AAC00;
struct Object_143C69860;
struct Object_143C69D40;
struct Object_143C69860
{
    int n00;                                // 0x00
    int n04;                                // 0x04
    unsigned char n08;                      // 0x08
    char _unk0x09[0x27];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x2F];
    unsigned char n60;                      // 0x60
    char _unk0x61[0xF];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x107];
    unsigned char n178;                     // 0x178
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void* sub_00000001404AAC00(Object_1404AAC00*);   // 0x00000001404AAC00
Object* sub_0000000140600F20(Object*);   // 0x0000000140600F20
void* sub_0000000140FB5880(void*);   // 0x0000000140FB5880
void* sub_0000000143C69D40(Object_143C69D40*);   // 0x0000000143C69D40

// 0x0000000143C69860
void* sub_0000000143C69860(Object_143C69860* pArg1, int nArg2, int nArg3, Buffer* pArg4)
{
    pArg1->n00 = nArg2;
    pArg1->n04 = nArg3;
    void* pLocal1 = &pArg1->n08;
    D2Value1414FAA90Strc(pLocal1, pArg4);
    sub_0000000140600F20((Object*)(&pArg1->n30));
    sub_00000001404AAC00((Object_1404AAC00*)(&pArg1->n60));
    sub_0000000143C69D40((Object_143C69D40*)(&pArg1->n70));
    sub_0000000140FB5880(&pArg1->n178);
    FreeBuffer(*pArg4);
    return pArg1;
}
