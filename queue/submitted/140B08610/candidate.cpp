// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B08610;
struct Object_140B08610
{
    short n00;                              // 0x00
    short n02;                              // 0x02
};

// 0x0000000140B08610
int sub_0000000140B08610(void* pArg1)
{
    Object_140B08610 tLocal1;
    tLocal1.n00 = (short)(int)*(float*)&pArg1;
    tLocal1.n02 = (short)(int)*(float*)((char*)&pArg1 + 4);
    return *(int*)&tLocal1;
}
