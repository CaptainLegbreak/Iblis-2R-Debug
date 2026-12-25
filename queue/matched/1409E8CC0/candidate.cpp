// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1409E8CC0;
struct Object_1409E8CC0
{
    unsigned short n00;                     // 0x00
    unsigned short n02;                     // 0x02
};

unsigned short sub_00000001409E8C20(void*);   // 0x00000001409E8C20
unsigned short sub_00000001409E8C70(void*);   // 0x00000001409E8C70

// 0x00000001409E8CC0
int sub_00000001409E8CC0(void* pArg1)
{
    Object_1409E8CC0 tLocal1;
    tLocal1.n00 = sub_00000001409E8C20(pArg1);
    tLocal1.n02 = sub_00000001409E8C70(pArg1);
    return *(int*)&tLocal1;
}
