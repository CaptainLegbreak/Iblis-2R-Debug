// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14369EF00;
struct Object_14369EF00
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

int sub_000000014367E8B0(void*, void*, void*);   // 0x000000014367E8B0

// 0x000000014369EF00
int sub_000000014369EF00(int nArg1, Object_14369EF00* pArg2)
{
    Object_14369EF00* pLocal1 = pArg2;
    unsigned char nLocal2 = (unsigned char)nArg1;
    if (sub_000000014367E8B0(pLocal1->p00, &nLocal2, (void*)1))
    {
        pLocal1->n08 = 1;
        return -1;
    }
    return nLocal2;
}
