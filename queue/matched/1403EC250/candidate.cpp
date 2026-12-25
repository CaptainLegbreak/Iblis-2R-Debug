// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403EC250;
struct Object_1403EC250_1;
struct Object_1403EC250_1
{
    char _unk0x00[0x10];
};
struct Object_1403EC250
{
    Object_1403EC250_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_00000001403EAA50(void*, void*, void*, unsigned char);   // 0x00000001403EAA50
void* sub_00000001403EC3C0(void*, void*);   // 0x00000001403EC3C0
void sub_00000001403EE010(void*);   // 0x00000001403EE010
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403EC250
void* sub_00000001403EC250(void* pArg1, Object_1403EC250* pArg2)
{
    sub_00000001403EC3C0(pArg1, pArg2);
    sub_00000001403EE010(pArg1);
    unsigned char nLocal1;
    sub_00000001403EAA50(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}
