// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14346D940;
struct Object_14346D940
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
    Object_14346D940* p10;                  // 0x10
};

char sub_0000000143468F30(int);   // 0x0000000143468F30
void* sub_000000014346CFD0(void*, void*, void*);   // 0x000000014346CFD0
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014346D940
unsigned char sub_000000014346D940(Object_14346D940** pArg1, int* pArg2)
{
    if (sub_0000000143468F30(*pArg2))
        return 0;
    int nLocal1 = 0;
    Object_14346D940* pLocal2 = (Object_14346D940*)sub_000000014346CFD0((void*)"root", (*pArg1)->p08, &nLocal1);
    if (sub_0000000143468F30(nLocal1))
    {
        *pArg2 = nLocal1;
        return 0;
    }
    (*pArg1)->p10 = pLocal2;
    *pArg1 = pLocal2;
    return 1;
}
