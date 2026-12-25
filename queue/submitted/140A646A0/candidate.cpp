// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A646A0;
struct Object_140A646A0
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

bool sub_0000000140A48100(void*, int);   // 0x0000000140A48100
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140A5F950(void*, void*, void*);   // 0x0000000140A5F950
void* sub_0000000140A64D70(void*);   // 0x0000000140A64D70
void* sub_0000000140A64E70(void*);   // 0x0000000140A64E70

// 0x0000000140A646A0
unsigned char sub_0000000140A646A0(Object_140A646A0* pArg1, int nArg2)
{
    void* pLocal1 = sub_0000000140A64E70(pArg1->p08);
    void* pLocal2 = sub_0000000140A64D70(pArg1->p08);
    void* pLocal3 = sub_0000000140A5F950(pLocal2, pLocal1, &nArg2);
    if (pLocal3 != sub_0000000140A64E70(pArg1->p08))
        return 0;
    return sub_0000000140A48100(pArg1->p00, nArg2);
}
