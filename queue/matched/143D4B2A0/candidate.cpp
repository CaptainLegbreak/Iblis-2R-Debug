// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143D4B2A0;
struct Object_143D4B2A0_1;
struct Object_143D4B2A0_1
{
    char _unk0x00[0xD28];
};
struct Object_143D4B2A0
{
    Object_143D4B2A0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000143D37F80(void*, void*, unsigned char);   // 0x0000000143D37F80
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143D383B0(void*, void*, void*, unsigned char);   // 0x0000000143D383B0
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000143D49C90(void*);   // 0x0000000143D49C90

// 0x0000000143D4B2A0
void sub_0000000143D4B2A0(Object_143D4B2A0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_0000000143D383B0(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_0000000143D37F80(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_0000000143D49C90(pArg1);
}
