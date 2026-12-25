// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143E35D50;
struct Object_143E35D50
{
    char _unk0x00[0x4598];
    unsigned char n4598;                    // 0x4598
};

bool sub_0000000140400720(void*);   // 0x0000000140400720
void* sub_0000000143E33980();   // 0x0000000143E33980

// 0x0000000143E35D50
bool sub_0000000143E35D50()
{
    return sub_0000000140400720(&((Object_143E35D50*)sub_0000000143E33980())->n4598);
}
