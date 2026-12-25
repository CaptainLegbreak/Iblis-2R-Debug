// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F1D630;
struct compile_data;
struct recurse_check;
struct Object_144F1D630
{
    Object_144F1D630* p00;                  // 0x00
    void* p08;                              // 0x08
};

int could_be_empty_branch(unsigned char const*, unsigned char const*, int, compile_data*, recurse_check*);   // 0x0000000144F1C9B0

// 0x0000000144F1D630
int sub_0000000144F1D630(void* pArg1, void* pArg2, Object_144F1D630* pArg3, int nArg4, compile_data* pArg5)
{
    while (pArg3 && pArg3->p08 >= pArg1)
    {
        if (!could_be_empty_branch((unsigned char const*)pArg3->p08, (unsigned char const*)pArg2, nArg4, pArg5, nullptr))
            return 0;
        pArg3 = pArg3->p00;
    }
    return 1;
}
