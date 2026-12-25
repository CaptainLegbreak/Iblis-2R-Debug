// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AECE90;
struct Object_140AECE90_1;
struct Object_140AECE90_1
{
    int* p00;                               // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};
struct Object_140AECE90
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

extern char g_0000000145CEE210[];   // 0x0000000145CEE210
extern char g_00000001499ACE70[];   // 0x00000001499ACE70
void sub_0000000140AEB260(void*, void*, void*, void*, void*, void*);   // 0x0000000140AEB260
void* sub_0000000140AEC990(void*, void*);   // 0x0000000140AEC990

// 0x0000000140AECE90
void sub_0000000140AECE90(Object_140AECE90_1* pArg1, ...)
{
    void* pLocal1 = &((Object_140AECE90*)sub_0000000140AEC990(g_0000000145CEE210, (void*)(long long)*pArg1->p00))->n08;
    void* pLocal2 = pArg1->p10;
    void* pLocal3 = pArg1->p08;
    int* pLocal4 = pArg1->p00;
    sub_0000000140AEB260(g_00000001499ACE70, (void*)"Function has variable operands but no support to parse them.", pLocal4, pLocal3, pLocal2, pLocal1);
}
