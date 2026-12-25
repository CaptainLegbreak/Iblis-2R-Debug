// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F62270;
struct Object_144F62270_1;
struct Object_144F62270_1
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01;
    short _unk0x02;
    int _unk0x04;
};
struct Object_144F62270
{
    char _unk0x00[0x10];
    unsigned char* p10;                     // 0x10
};

unsigned int _pcre_ord2utf(unsigned int, unsigned char*);   // 0x0000000144F64F50

// 0x0000000144F62270
void set_type_bits(unsigned char* pArg1, int nArg2, int nArg3, Object_144F62270* pArg4)
{
    unsigned int nLocal1 = 0;
    for (; nLocal1 < nArg3; ++nLocal1)
    {
        pArg1[(unsigned long long)nLocal1] |= pArg4->p10[(unsigned long long)(nLocal1 + nArg2)];
    }
    if (nArg3 == 32)
        return;
    nLocal1 = 128;
    for (; nLocal1 < 256; ++nLocal1)
    {
        if (pArg4->p10[(unsigned long long)(nLocal1 / 8)] & 1 << (nLocal1 & 7))
        {
            Object_144F62270_1 tLocal2;
            _pcre_ord2utf(nLocal1, (unsigned char*)(&tLocal2));
            pArg1[tLocal2.an00[0] / 8] |= 1 << (tLocal2.an00[0] & 7);
        }
    }
}
