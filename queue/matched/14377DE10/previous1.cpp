// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14377DE10;
struct Object_14377DE10
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
};

int sub_00000001404E41B0(int, int);   // 0x00000001404E41B0
int sub_000000014160D0D0(void*, void*, void*, void*, void*, int);   // 0x000000014160D0D0
void* sub_0000000143776A30(void*, void*, void*);   // 0x0000000143776A30
// iblis: differs the function keeps parameters of other sizes
void* sub_0000000143776B80(void*, void*, void*);   // 0x0000000143776B80
void* sub_000000014377EC50(void*, int);   // 0x000000014377EC50

// 0x000000014377DE10
void* sub_000000014377DE10(Object_14377DE10* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if (pArg2 > nullptr)
        sub_0000000143776A30(pArg1, pArg2, (void*)"\"");
    if (pArg2 > (void*)1)
    {
        int nLocal1 = sub_00000001404E41B0(8, 1);
        if (pArg4 == (void*)-1)
            sub_000000014377EC50(&nLocal1, 4);
        sub_000000014160D0D0(pArg3, pArg4, &pArg1->n01, (char*)pArg2 - 1, nullptr, nLocal1);
    }
    return sub_0000000143776B80(pArg1, pArg2, (void*)"\"");
}
