// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1448AE080;
struct Object_1448AE080
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352370(void*);   // 0x0000000140352370
void* sub_0000000140DA8190(void*);   // 0x0000000140DA8190
void sub_00000001448AAFF0(void*, int, unsigned char);   // 0x00000001448AAFF0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001448B0570(void*);   // 0x00000001448B0570

// 0x00000001448AE080
void sub_00000001448AE080(Object_1448AE080* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001448B0570(&pArg1->n08);
    unsigned char nLocal2 = *(unsigned char*)sub_0000000140352370(pArg3);
    int nLocal3 = *(int*)sub_0000000140DA8190(pArg2);
    sub_00000001448AAFF0(pLocal1, nLocal3, nLocal2);
}
