// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14376DEB0;
struct Object_14376DEB0
{
    int* p00;                               // 0x00
    void* p08;                              // 0x08
};

// 0x000000014376DEB0
void sub_000000014376DEB0(Object_14376DEB0* pArg1, void* pArg2)
{
    pArg1->p00[(long long)pArg2] = 0;
    pArg1->p08 = pArg2;
}
