// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432F9DE0;
struct Object_1432F9DE0_1;
struct Object_1432F9DE0_1
{
    void* _unk0x00[2];
};
struct Object_1432F9DE0
{
    char _unk0x00[0x510];
    int n510;                               // 0x510
    int n514;                               // 0x514
    char _unk0x518[0x30];
    unsigned char n548;                     // 0x548
    char _unk0x549[0x7];
    unsigned char n550;                     // 0x550
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
void bcWaitForConditionVariable(void*, void*);   // 0x00000001437968D0

// 0x00000001432F9DE0
void sub_00000001432F9DE0(Object_1432F9DE0* pArg1)
{
    if (pArg1->n510 != pArg1->n514)
    {
        Object_1432F9DE0_1 tLocal1;
        sub_0000000140A26B90(&tLocal1, &pArg1->n548);
        while (pArg1->n510 != pArg1->n514)
        {
            bcWaitForConditionVariable(&pArg1->n550, &pArg1->n548);
        }
        sub_0000000140A26BD0(&tLocal1);
    }
}
