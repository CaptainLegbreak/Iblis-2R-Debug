// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_14346CE90;
struct Object_14346CE90
{
    void* p00;                              // 0x00
    char _unk0x08[0x60];
    unsigned char n68;                      // 0x68
};

void* sub_000000014533DA20(void*);   // 0x000000014533DA20
void sub_000000014533DB30(void*);   // 0x000000014533DB30

// 0x000000014346CE90
void sub_000000014346CE90(Object_14346CE90* pArg1, void* pArg2, int* pArg3)
{
    int nLocal1 = strlen((const char*)pArg2);
    if (pArg1->p00 && (void*)pArg1->p00 != (void*)(&pArg1->n68))
        sub_000000014533DB30(pArg1->p00);
    if (nLocal1 < 3)
        pArg1->p00 = &pArg1->n68;
    else
        pArg1->p00 = sub_000000014533DA20((void*)(long long)(nLocal1 + 1));
    if (!pArg1->p00)
    {
        *pArg3 = 7;
        return;
    }
    strcpy((char*)pArg1->p00, (const char*)pArg2);
}
