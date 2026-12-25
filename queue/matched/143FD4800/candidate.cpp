// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1415B5CC0;
struct Object_1415B5CC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0x1F7];
    unsigned char n360;                     // 0x360
    char _unk0x361[0x6957];
    unsigned char n6CB8;                    // 0x6CB8
    char _unk0x6CB9[0x2F];
    unsigned char n6CE8;                    // 0x6CE8
};

extern char g_00000001489DC260[];   // 0x00000001489DC260
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
float sub_0000000140356AD0(void*);   // 0x0000000140356AD0
void sub_0000000140366F40(void*);   // 0x0000000140366F40
void sub_0000000141418AC0();   // 0x0000000141418AC0
float sub_00000001415B5CC0(Object_1415B5CC0*);   // 0x00000001415B5CC0
void sub_0000000143FDBCE0(void*);   // 0x0000000143FDBCE0

// 0x0000000143FD4800
void sub_0000000143FD4800(Object_1415B5CC0* pArg1)
{
    pArg1->p00 = g_00000001489DC260;
    sub_0000000141418AC0();
    sub_0000000140366F40(&pArg1->n6CE8);
    sub_0000000140356AD0(&pArg1->n6CB8);
    sub_0000000143FDBCE0(&pArg1->n360);
    VectorDestructorIterator((long long)(&pArg1->n168), 40, 3, (void(*)(void*))(void*)FreeBuffer);
    sub_00000001415B5CC0(pArg1);
}
