// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140342400;
struct Object_140342400
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0x2FF];
    unsigned int n308;                      // 0x308
    char _unk0x30C[0x4];
    long long n310;                         // 0x310
};

// 0x0000000140342400
int sub_0000000140342400(Object_140342400* pArg1)
{
    return (unsigned long long)pArg1->n308 - (pArg1->n310 - (long long)(&pArg1->n08));
}
