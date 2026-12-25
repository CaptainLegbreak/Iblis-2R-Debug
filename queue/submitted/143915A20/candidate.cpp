// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143915A20;
struct Object_143915A20
{
    unsigned char an00[1];                  // 0x00
};

void sub_0000000143915CE0(void*, void*, int);   // 0x0000000143915CE0

// 0x0000000143915A20
void sub_0000000143915A20(void* pArg1, unsigned short nArg2)
{
    Object_143915A20 tLocal1;
    tLocal1.an00[0] = (unsigned char)nArg2;
    tLocal1.an00[1] = (unsigned char)(nArg2 >> 8);
    sub_0000000143915CE0(pArg1, &tLocal1, 2);
}
