// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F21330;
struct Object_144F21330
{
    char _unk0x00[0x30];
    long long n30;                          // 0x30
};

// 0x0000000144F21330
void sub_0000000144F21330(unsigned char* pArg1, long long nArg2, Object_144F21330* pArg3)
{
    int nLocal1 = (int)(nArg2 - pArg3->n30 - (long long)(pArg1[2] << 8 | pArg1[3]));
    pArg1[4] = (unsigned char)(nLocal1 >> 8);
    pArg1[5] = (unsigned char)(nLocal1 & 0xFF);
}
