// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143F31890;
struct Object_143F31890
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
    char _unk0x169[0xF];
    unsigned char n178;                     // 0x178
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143F31780(void*);   // 0x0000000143F31780

// 0x0000000143F31890
void sub_0000000143F31890(Object_143F31890* pArg1)
{
    VectorDestructorIterator((long long)(&pArg1->n178), 40, 15, (void(*)(void*))(void*)FreeBuffer);
    sub_0000000143F31780(&pArg1->n168);
    sub_00000001415B5CC0(pArg1);
}
