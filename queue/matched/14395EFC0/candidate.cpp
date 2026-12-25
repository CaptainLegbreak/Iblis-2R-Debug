// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14395EFC0;
struct Object_14395EFC0
{
    unsigned char an00[1];                  // 0x00
};

unsigned short sub_0000000143838DF0(void*);   // 0x0000000143838DF0
void sub_0000000143915CE0(void*, void*, int);   // 0x0000000143915CE0

// 0x000000014395EFC0
void sub_000000014395EFC0(void* pArg1, short nArg2)
{
    Object_14395EFC0 tLocal1;
    tLocal1.an00[0] = sub_0000000143838DF0(&nArg2);
    tLocal1.an00[1] = (unsigned char)(sub_0000000143838DF0(&nArg2) >> 8);
    sub_0000000143915CE0(pArg1, &tLocal1, 2);
}
