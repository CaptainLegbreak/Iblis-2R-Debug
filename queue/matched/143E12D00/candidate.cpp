// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E12D00;
struct Object_143E12D00
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
    void* p10;                              // 0x10
};

extern char g_0000000148935100[];   // 0x0000000148935100
extern char g_00000001489351F0[];   // 0x00000001489351F0
void sub_0000000143E12E20(void*, void*);   // 0x0000000143E12E20
void* sub_0000000143E13BB0(void*);   // 0x0000000143E13BB0
void* sub_0000000143E13BD0(void*);   // 0x0000000143E13BD0

// 0x0000000143E12D00
void* sub_0000000143E12D00(Object_143E12D00* pArg1, void* pArg2)
{
    sub_0000000143E13BD0(pArg1);
    sub_0000000143E13BB0(&pArg1->p08);
    pArg1->p00 = g_0000000148935100;
    pArg1->p08 = g_00000001489351F0;
    pArg1->p10 = pArg2;
    sub_0000000143E12E20(pArg1, pArg1 ? &pArg1->p08 : nullptr);
    return pArg1;
}
