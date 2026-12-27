// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DC100;
struct Object_1403DC100
{
    char _unk0x00[0x90];
    unsigned char n90;                      // 0x90
};

int sub_0000000140382210(void*);   // 0x0000000140382210
void* sub_00000001403E5750(void*);   // 0x00000001403E5750

// 0x00000001403DC100
int sub_00000001403DC100(Object_1403DC100* pArg1)
{
    return sub_0000000140382210(sub_00000001403E5750(&pArg1->n90));
}
