// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14346C890;
struct Object_14346C890
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

int sub_0000000145344170(void*);   // 0x0000000145344170

// 0x000000014346C890
int sub_000000014346C890(Object_14346C890* pArg1)
{
    Object_14346C890* pLocal1 = pArg1;
    void* pLocal2 = pLocal1->p00;
    void* pLocal3 = pLocal1->p08;
    int nLocal4 = sub_0000000145344170(pLocal2);
    return nLocal4 + sub_0000000145344170(pLocal3) * 37;
}
