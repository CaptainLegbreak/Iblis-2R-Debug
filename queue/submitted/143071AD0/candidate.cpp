// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143071AD0;
struct Object_143071AD0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

void* sub_00000001441EBE50(void*);   // 0x00000001441EBE50

// 0x0000000143071AD0
void sub_0000000143071AD0(Object_143071AD0** pArg1)
{
    void* pLocal1 = sub_00000001441EBE50((*pArg1)->p00);
    (*pArg1)->p08 = pLocal1;
}
