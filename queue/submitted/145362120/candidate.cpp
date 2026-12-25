// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145362120;
struct Object_145362120
{
    unsigned short an00[1];                 // 0x00
    char _unk0x02[0x26];
};

unsigned short sub_0000000145362000(void*);   // 0x0000000145362000

// 0x0000000145362120
void* sub_0000000145362120(Object_145362120* pArg1, short* pArg2)
{
    Object_145362120 tLocal1 = {};
    for (long long nLocal2 = 0; (unsigned long long)nLocal2 < 8; ++nLocal2)
    {
        tLocal1.an00[nLocal2] = sub_0000000145362000(&pArg2[nLocal2]);
    }
    *pArg1 = tLocal1;
    return pArg1;
}
