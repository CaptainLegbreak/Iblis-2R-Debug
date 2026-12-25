// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

typedef void (*Fn_1434273B0)(void*);
typedef void (*Fn_1434273B0_1)(void*, void*);
struct Object_1434273B0;
struct Object_143427E90;
struct Object_1434273B0
{
    char _unk0x00[0x8];
    int n08;                                // 0x08
    char _unk0x0C[0x4];
    void** p10;                             // 0x10
};
struct Object_143427E90
{
    char _unk0x00[0x10];
    void** p10;                             // 0x10
    Fn_1434273B0 p18;                       // 0x18
};

char sub_0000000143427E90(Object_143427E90*, int, int*);   // 0x0000000143427E90
void sub_0000000143427F90(void*, int, void*);   // 0x0000000143427F90
char sub_0000000143428ED0(int);   // 0x0000000143428ED0

// 0x00000001434273B0
void sub_00000001434273B0(Object_143427E90* pArg1, Object_1434273B0* pArg2, Fn_1434273B0_1 pArg3, int* pArg4)
{
    if (sub_0000000143427E90(pArg1, pArg2->n08, pArg4))
    {
        sub_0000000143427F90(pArg1, pArg2->n08, pArg4);
        if (sub_0000000143428ED0(*pArg4))
        {
            for (int nLocal1 = 0; nLocal1 < pArg2->n08; ++nLocal1)
            {
                if (pArg1->p10[nLocal1] && pArg1->p18)
                    pArg1->p18(pArg1->p10[nLocal1]);
                pArg3(&pArg1->p10[nLocal1], &pArg2->p10[nLocal1]);
            }
        }
    }
}
