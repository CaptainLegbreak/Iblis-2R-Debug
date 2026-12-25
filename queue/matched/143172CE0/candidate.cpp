// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143172CE0;
struct Object_143172CE0_1;
struct Object_143172CE0_1
{
    void* _unk0x00[6];
};
struct Object_143172CE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x50];
    unsigned char n58;                      // 0x58
};

extern char g_0000000147F17868[];   // 0x0000000147F17868
void* Array_14107D940(void*);   // 0x0000000140335450
bool sub_00000001419A8800(void*);   // 0x00000001419A8800
void* sub_0000000142092CD0(void*);   // 0x0000000142092CD0
void* sub_0000000143174EB0(void*, void*);   // 0x0000000143174EB0
void* sub_0000000143177A80(void*, void*);   // 0x0000000143177A80

// 0x0000000143172CE0
void* sub_0000000143172CE0(Object_143172CE0* pArg1)
{
    sub_0000000142092CD0(pArg1);
    pArg1->p00 = g_0000000147F17868;
    Array_14107D940(&pArg1->n58);
    void* pLocal1;
    sub_0000000143177A80(&pLocal1, pArg1);
    Object_143172CE0_1 tLocal2;
    Object_143172CE0_1* pLocal3 = &tLocal2;
    sub_00000001419A8800(sub_0000000143174EB0(pLocal3, pLocal1));
    return pArg1;
}
