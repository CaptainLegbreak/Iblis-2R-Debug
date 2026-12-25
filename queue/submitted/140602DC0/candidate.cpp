// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140602DC0;
struct Object_140602DC0
{
    char _unk0x00[0x32];
    unsigned char n32;                      // 0x32
};

void* sub_0000000140421DC0(int, void*, int);   // 0x0000000140421DC0
void sub_0000000140602CD0(void*, void*);   // 0x0000000140602CD0

// 0x0000000140602DC0
void sub_0000000140602DC0(int nArg1, void* pArg2)
{
    Object_140602DC0* pLocal1 = (Object_140602DC0*)sub_0000000140421DC0(nArg1, nullptr, 0);
    sub_0000000140602CD0(&pLocal1->n32, pArg2);
}
