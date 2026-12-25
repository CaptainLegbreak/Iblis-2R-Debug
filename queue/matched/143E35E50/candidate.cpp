// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E35E50;
struct Object_143E35E50
{
    char _unk0x00[0x46B8];
    unsigned char n46B8;                    // 0x46B8
};

void sub_0000000143E32F00(void*);   // 0x0000000143E32F00
void* sub_0000000143E33980();   // 0x0000000143E33980

// 0x0000000143E35E50
void sub_0000000143E35E50()
{
    sub_0000000143E32F00(&((Object_143E35E50*)sub_0000000143E33980())->n46B8);
}
