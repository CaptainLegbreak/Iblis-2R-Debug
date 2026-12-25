// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143ED00B0;
struct Object_143ED00B0
{
    char _unk0x00[0x1B0];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x18F];
    unsigned char n340;                     // 0x340
    char _unk0x341[0x1F];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x4F];
    unsigned char n3B0;                     // 0x3B0
    char _unk0x3B1[0x4F];
    unsigned char n400;                     // 0x400
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
float sub_00000001415A0560(void*);   // 0x00000001415A0560
void sub_0000000143ED0070(void*);   // 0x0000000143ED0070
float sub_0000000143ED0160(void*);   // 0x0000000143ED0160
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143ED00B0
float sub_0000000143ED00B0(Object_143ED00B0* pArg1)
{
    sub_00000001415A0560(&pArg1->n400);
    sub_00000001415A0560(&pArg1->n3B0);
    sub_00000001415A0560(&pArg1->n360);
    sub_0000000143ED0070(&pArg1->n340);
    VectorDestructorIterator(&pArg1->n1B0, 40, 10, (void(*)(void*))(void*)FreeBuffer);
    return sub_0000000143ED0160(pArg1);
}
