// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431F2CE0;
struct Object_1431F2CE0
{
    void* p00;                              // 0x00
    void** p08;                             // 0x08
    void* p10;                              // 0x10
};

void* sub_0000000142AD8BA0(void*);   // 0x0000000142AD8BA0
void sub_00000001431EA830(void*, void*, void*, void*);   // 0x00000001431EA830

// 0x00000001431F2CE0
void sub_00000001431F2CE0(Object_1431F2CE0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142AD8BA0(pArg2);
    void* pLocal2 = pArg1->p10;
    void* pLocal3 = *pArg1->p08;
    void* pLocal4 = pArg1->p00;
    sub_00000001431EA830(pLocal1, pLocal4, pLocal3, pLocal2);
}
