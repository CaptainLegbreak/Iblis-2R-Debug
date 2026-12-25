// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BA21B0;
struct Object_140BA5150;
struct Object_140BA5150
{
    unsigned char n00;                      // 0x00
    bool b01;                               // 0x01
    bool b02;                               // 0x02
    char _unk0x03;
};

extern unsigned char g_0000000145D01E7E;   // 0x0000000145D01E7E
void* sub_0000000140ADE6F0(void*);   // 0x0000000140ADE6F0
void* sub_0000000140BA2140(void*, void*);   // 0x0000000140BA2140
void* sub_0000000140BA21B0(Object_140BA21B0*, unsigned char);   // 0x0000000140BA21B0

// 0x0000000140BA5150
void* sub_0000000140BA5150(Object_140BA21B0* pArg1, int nArg2)
{
    unsigned int nLocal1 = (unsigned int)(nArg2 & 0xC) >> 2;
    if (nLocal1 >= 3)
    {
        sub_0000000140BA21B0(pArg1, g_0000000145D01E7E);
        return pArg1;
    }
    Object_140BA5150 tLocal2;
    sub_0000000140ADE6F0(&tLocal2);
    tLocal2.b01 = (nArg2 & 1) != 0;
    tLocal2.b02 = (nArg2 & 2) != 0;
    tLocal2.n00 = (unsigned char)nLocal1;
    sub_0000000140BA2140(pArg1, &tLocal2);
    return pArg1;
}
