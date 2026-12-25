// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143174BA0;
struct Object_143174BA0_1;
struct Object_143174BA0_1
{
    char _unk0x00[0x42];
};
struct Object_143174BA0
{
    void* p00;                              // 0x00
    Object_143174BA0_1 t08;                 // 0x08
};

void* sub_00000001431774F0(void*);   // 0x00000001431774F0
void* sub_0000000143177500(void*);   // 0x0000000143177500

// 0x0000000143174BA0
void* sub_0000000143174BA0(Object_143174BA0* pArg1, void* pArg2, void* pArg3)
{
    pArg1->p00 = *(void**)sub_0000000143177500(pArg2);
    pArg1->t08 = *(Object_143174BA0_1*)sub_00000001431774F0(pArg3);
    return pArg1;
}
