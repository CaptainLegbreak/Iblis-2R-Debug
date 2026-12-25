// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1449DA010;
struct Object_1449DA010_1;
struct Object_1449DA010_1
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};
struct Object_1449DA010
{
    Object_1449DA010_1* p00;                // 0x00
    void* p08;                              // 0x08
};

int sub_0000000143C89300(void*);   // 0x0000000143C89300
void* sub_00000001449FB3C0(void*);   // 0x00000001449FB3C0
void sub_0000000144AA76E0(void*, void*, void*);   // 0x0000000144AA76E0

// 0x00000001449DA010
void sub_00000001449DA010(Object_1449DA010* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001449FB3C0(pArg1->p08);
    void* pLocal2 = (void*)(unsigned long long)(unsigned int)sub_0000000143C89300(&pArg1->p00->n2A8);
    sub_0000000144AA76E0(pArg2, pLocal2, pLocal1);
}
