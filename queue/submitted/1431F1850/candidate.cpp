// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F1850;
struct Object_1431F1850_1;
struct Object_1431F1850_1
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};
struct Object_1431F1850
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000148171430[];   // 0x0000000148171430

// 0x00000001431F1850
void* sub_00000001431F1850(Object_1431F1850* pArg1, Object_1431F1850_1* pArg2)
{
    pArg1->p00 = g_0000000148171430;
    pArg1->p08 = pArg2->p08;
    return pArg1;
}
