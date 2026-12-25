// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143915BB0;
struct Object_143915BB0
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
};

void sub_0000000143915CE0(void*, void*, int);   // 0x0000000143915CE0

// 0x0000000143915BB0
void sub_0000000143915BB0(void* pArg1, unsigned long long nArg2)
{
    Object_143915BB0 tLocal1;
    tLocal1.an00[0] = (unsigned char)nArg2;
    tLocal1.an00[1] = (unsigned char)(nArg2 >> 8);
    tLocal1.an00[2] = (unsigned char)(nArg2 >> 16);
    tLocal1.an00[3] = (unsigned char)(nArg2 >> 24);
    tLocal1.an00[4] = (unsigned char)(nArg2 >> 32);
    tLocal1.an00[5] = (unsigned char)(nArg2 >> 40);
    tLocal1.an00[6] = (unsigned char)(nArg2 >> 48);
    tLocal1.an00[7] = (unsigned char)(nArg2 >> 56);
    sub_0000000143915CE0(pArg1, &tLocal1, 8);
}
