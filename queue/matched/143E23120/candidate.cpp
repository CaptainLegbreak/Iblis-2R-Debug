// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E23120;
struct Object_143E23120
{
    char _unk0x00[0x60];
    void* p60;                              // 0x60
};

void* sub_00000001403B5600(void*);   // 0x00000001403B5600
void sub_0000000143DAADE0(void*, void*, void*);   // 0x0000000143DAADE0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143DB6080(void*);   // 0x0000000143DB6080

// 0x0000000143E23120
void sub_0000000143E23120(Object_143E23120* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = pArg1->p60;
    void* pLocal2 = sub_0000000143DB6080(pArg3);
    void* pLocal3 = sub_00000001403B5600(pArg2);
    sub_0000000143DAADE0(pLocal1, pLocal3, pLocal2);
}
