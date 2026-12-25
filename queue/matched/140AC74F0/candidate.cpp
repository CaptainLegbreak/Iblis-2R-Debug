// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AC74F0;
struct Object_140AC74F0_1;
struct Object_140AC74F0_1
{
    char _unk0x00[0x10E];
};
struct Object_140AC74F0
{
    Object_140AC74F0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_000000014093F130(void*, void*, unsigned char);   // 0x000000014093F130
void sub_000000014094FCB0(void*);   // 0x000000014094FCB0
void* sub_0000000140AB32F0(void*, void*, void*, unsigned char);   // 0x0000000140AB32F0

// 0x0000000140AC74F0
void sub_0000000140AC74F0(Object_140AC74F0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000140AB32F0(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_000000014093F130(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_000000014094FCB0(pArg1);
}
