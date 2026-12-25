// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140AFD3D0;
struct Object_140AFD3D0_1;
struct Object_140AFD3D0_1
{
    char _unk0x00[0xA0];
};
struct Object_140AFD3D0
{
    Object_140AFD3D0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000140921F40(void*);   // 0x0000000140921F40
void sub_0000000140AFCDA0(void*, void*, void*, unsigned char);   // 0x0000000140AFCDA0
void* sub_0000000140AFD500(void*, void*);   // 0x0000000140AFD500

// 0x0000000140AFD3D0
void* sub_0000000140AFD3D0(void* pArg1, Object_140AFD3D0* pArg2)
{
    sub_0000000140AFD500(pArg1, pArg2);
    sub_0000000140921F40(pArg1);
    unsigned char nLocal1;
    sub_0000000140AFCDA0(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}
