// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145110660;
struct Object_145110660_1;
struct Object_145110660_1
{
    void* _unk0x00[2];
};
struct Object_145110660
{
    char _unk0x00[0xF8];
    unsigned char nF8;                      // 0xF8
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
// iblis: differs the class name of a placeholder constructor is not the function's name
void sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the class name of a placeholder constructor is not the function's name
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
bool sub_00000001403975D0(void*);   // 0x00000001403975D0

// 0x0000000145110660
void* sub_0000000145110660(Object_145110660* pArg1, void* pArg2)
{
    if (sub_00000001403975D0(&pArg1->nF8))
    {
        Object_145110660_1 tLocal1;
        sub_00000001403353E0(pArg2, (void const*)"Stats.Generic", (unsigned long long)sub_0000000140335370(&tLocal1));
        return pArg2;
    }
    D2Value1414FAA90Strc(pArg2, &pArg1->nF8);
    return pArg2;
}
