// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct D2UIManagerStrc;
struct Object_1415B5CC0;
struct Object_1415CD0F0;
struct Object_1415B5CC0
{
    void* p00;                              // 0x00
    char _unk0x08[0x88];
    unsigned char n90;                      // 0x90
};

extern char g_0000000145FA2378[];   // 0x0000000145FA2378
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
D2UIManagerStrc* sub_000000014158F8B0();   // 0x000000014158F8B0
float sub_00000001415B0190(void*);   // 0x00000001415B0190
// iblis: differs a placeholder: the class name of an earlier unit is not the function's name
void sub_00000001415CD0F0(Object_1415CD0F0*, void*);   // 0x00000001415CD0F0

// 0x00000001415B5CC0
float sub_00000001415B5CC0(Object_1415B5CC0* pArg1)
{
    pArg1->p00 = g_0000000145FA2378;
    D2UIManagerStrc* pLocal1 = sub_000000014158F8B0();
    sub_00000001415CD0F0((Object_1415CD0F0*)pLocal1, pArg1);
    VectorDestructorIterator((long long)(&pArg1->n90), 40, 5, (void(*)(void*))(void*)FreeBuffer);
    return sub_00000001415B0190(pArg1);
}
