// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140FC21C0;
struct Object_140FC21C0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x167];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x7];
    unsigned char n2D8;                     // 0x2D8
    char _unk0x2D9[0x2F];
    unsigned char n308;                     // 0x308
    char _unk0x309[0x27];
    unsigned char n330;                     // 0x330
    char _unk0x331[0x2F];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x13F];
    unsigned char n4A0;                     // 0x4A0
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000140678E30(void*);   // 0x0000000140678E30
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0

// 0x0000000140FC21C0
float sub_0000000140FC21C0(Object_140FC21C0* pArg1)
{
    FreeBuffer(*(Buffer*)(&pArg1->n4A0));
    FreeBuffer(*(Buffer*)(&pArg1->n360));
    FreeBuffer(*(Buffer*)(&pArg1->n330));
    FreeBuffer(*(Buffer*)(&pArg1->n308));
    FreeBuffer(*(Buffer*)(&pArg1->n2D8));
    sub_0000000140678E30(&pArg1->n2D0);
    VectorDestructorIterator(&pArg1->n168, 40, 9, (void(*)(void*))(void*)FreeBuffer);
    return sub_00000001415B5CC0(pArg1);
}
