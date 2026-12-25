// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143266120;
struct Object_143266120
{
    char _unk0x00[0x18];
    unsigned char* p18;                     // 0x18
};

// 0x0000000143266120
int sub_0000000143266120(Object_143266120* pArg1, unsigned int nArg2)
{
    unsigned char* pLocal1 = pArg1->p18;
    return nArg2 < 256 ? pLocal1[(unsigned long long)(nArg2 + 6)] : 0;
}
