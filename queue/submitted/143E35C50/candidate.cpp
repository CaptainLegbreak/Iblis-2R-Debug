// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E35C50;
struct Object_143E35C50
{
    char _unk0x00[0x18];
    void* p18;                              // 0x18
};

void* sub_00000001403EF270(void*);   // 0x00000001403EF270
void* sub_0000000143E33980();   // 0x0000000143E33980

// 0x0000000143E35C50
void sub_0000000143E35C50()
{
    void* pLocal1;
    void* pLocal2 = *(void**)sub_00000001403EF270(&pLocal1);
    ((Object_143E35C50*)sub_0000000143E33980())->p18 = pLocal2;
}
