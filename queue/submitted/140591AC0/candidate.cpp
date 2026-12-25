// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140591AC0;
struct Object_140591AC0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};

void* sub_0000000140591BB0(void*);   // 0x0000000140591BB0
void sub_00000001405924A0();   // 0x00000001405924A0
// iblis: differs its verified types are not declared in this unit
void* sub_0000000140593DE0(void*);   // 0x0000000140593DE0

// 0x0000000140591AC0
void sub_0000000140591AC0(void* pArg1)
{
    if ((unsigned long long)sub_0000000140593DE0(pArg1) == (unsigned long long)((Object_140591AC0*)sub_0000000140591BB0(pArg1))->p10)
        sub_00000001405924A0();
}
