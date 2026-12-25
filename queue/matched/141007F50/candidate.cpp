// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141007F50;
struct Object_141007F50_1;
struct Object_141007F50_1
{
    void* _unk0x00[2];
};
struct Object_141007F50
{
    char _unk0x00[0x10];
};

void* sub_0000000141007E50(void*, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char);   // 0x0000000141007E50
void sub_000000014100C030();   // 0x000000014100C030

// 0x0000000141007F50
void* sub_0000000141007F50(Object_141007F50* pArg1, int nArg2, unsigned char nArg3)
{
    sub_000000014100C030();
    unsigned char nLocal1 = (unsigned char)(nArg2 & 0xFF);
    unsigned char nLocal2 = (unsigned char)((unsigned int)nArg2 >> 8 & 0xFF);
    unsigned char nLocal3 = (unsigned char)((unsigned int)nArg2 >> 16 & 0xFF);
    unsigned char nLocal4 = (unsigned char)((unsigned int)nArg2 >> 24 & 0xFF);
    Object_141007F50 tLocal5;
    Object_141007F50_1 tLocal6;
    tLocal5 = *(Object_141007F50*)sub_0000000141007E50(&tLocal6, nLocal1, nLocal2, nLocal3, nLocal4, nArg3);
    *pArg1 = tLocal5;
    return pArg1;
}
