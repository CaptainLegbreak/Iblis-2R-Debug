// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1451707C0;
struct Object_1451707C0
{
    Object_1451707C0* p00;                  // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
};

void* sub_0000000145164CB0(void*);   // 0x0000000145164CB0
bool sub_000000014516B740(void*, void*, void*);   // 0x000000014516B740
void* sub_00000001451707A0(void*, void*);   // 0x00000001451707A0

// 0x00000001451707C0
void* sub_00000001451707C0(void* pArg1, Object_1451707C0* pArg2, void* pArg3)
{
    int nLocal1;
    sub_00000001451707A0(pArg1, &nLocal1);
    Object_1451707C0* pLocal2 = pArg2;
    Object_1451707C0* pLocal3 = pLocal2->p00;
    while (pLocal3)
    {
        if (sub_000000014516B740(&nLocal1, pArg3, sub_0000000145164CB0(&pLocal3->n10)))
            break;
        pLocal2 = pLocal3;
        pLocal3 = pLocal2->p00;
    }
    return pLocal2;
}
