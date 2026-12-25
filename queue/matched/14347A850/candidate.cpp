// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14347A850;
struct Object_14347A850
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
};

void sub_00000001433D7CE0(void*);   // 0x00000001433D7CE0
char sub_0000000143476060(int);   // 0x0000000143476060
char sub_000000014347A7A0(int);   // 0x000000014347A7A0
void* sub_00000001453437F0(void*, void*, void*, void*, void*);   // 0x00000001453437F0
void* sub_00000001453439F0(void*, void*);   // 0x00000001453439F0

// 0x000000014347A850
void sub_000000014347A850(Object_14347A850* pArg1, void* pArg2, void* pArg3, void* pArg4, int* pArg5)
{
    if (sub_0000000143476060(*pArg5))
        return;
    sub_00000001453437F0(&pArg1->n08, pArg2, pArg3, pArg4, pArg5);
    if (sub_000000014347A7A0(*pArg5))
    {
        pArg1->p00 = &pArg1->n08;
        sub_00000001453439F0(pArg1->p00, (void*)sub_00000001433D7CE0);
    }
}
