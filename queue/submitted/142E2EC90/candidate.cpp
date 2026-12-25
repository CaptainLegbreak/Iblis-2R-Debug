// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E2EC90;
struct Object_142E2EC90
{
    char _unk0x00[0x70];
    unsigned char n70;                      // 0x70
};

void* sub_00000001414BEE90(int*);   // 0x00000001414BEE90
void* sub_0000000141A9D2B0(void*, int);   // 0x0000000141A9D2B0
void* sub_0000000142DE6EE0(void*, unsigned int);   // 0x0000000142DE6EE0
int sub_0000000142DF6D40(void*);   // 0x0000000142DF6D40

// 0x0000000142E2EC90
void* sub_0000000142E2EC90(Object_142E2EC90* pArg1, int* pArg2, void* pArg3)
{
    int nLocal1;
    sub_00000001414BEE90(&nLocal1);
    for (unsigned int nLocal2 = 0; nLocal2 < sub_0000000142DF6D40(&pArg1->n70); ++nLocal2)
    {
        void* pLocal3;
        if (*(void**)(pLocal3 = &pArg1->n70, sub_0000000142DE6EE0(pLocal3, nLocal2)) == pArg3)
        {
            sub_0000000141A9D2B0(&nLocal1, nLocal2);
            break;
        }
    }
    *pArg2 = nLocal1;
    return pArg2;
}
