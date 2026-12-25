// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403BCF40;
struct Object_1403BCF40
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140381770(void*);   // 0x0000000140381770
void* sub_00000001403BE2C0(void*);   // 0x00000001403BE2C0
void* sub_00000001403BF260(void*, unsigned char, void*);   // 0x00000001403BF260

// 0x00000001403BCF40
void* sub_00000001403BCF40(Object_1403BCF40* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = &pArg1->n20;
    void* pLocal2 = sub_00000001403BE2C0(pArg3);
    unsigned char nLocal3 = *(unsigned char*)sub_0000000140381770(pArg2);
    sub_00000001403BF260(pLocal1, nLocal3, pLocal2);
    return pArg1;
}
