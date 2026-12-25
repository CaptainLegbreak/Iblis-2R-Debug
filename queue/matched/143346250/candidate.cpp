// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143346250;
struct Object_143346250_1;
struct Object_143346250_2;
struct Object_143346250_2
{
    char _unk0x00[0x68];
    unsigned char n68;                      // 0x68
};
struct Object_143346250_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_143346250
{
    char _unk0x00[0x400];
};

void sub_000000014041A880(void*);   // 0x000000014041A880
int sub_00000001432C71C0(void*, void*, void*);   // 0x00000001432C71C0
void* sub_000000014330A9D0(void*, int);   // 0x000000014330A9D0
void* sub_0000000143319880(void*, void*, int);   // 0x0000000143319880

// 0x0000000143346250
void sub_0000000143346250(Object_143346250_2* pArg1, int nArg2, void* pArg3, void* pArg4)
{
    if (0)
        sub_000000014041A880(&nArg2);
    Object_143346250 tLocal1;
    int nLocal2 = sub_00000001432C71C0(&tLocal1, pArg3, pArg4);
    Object_143346250_1* pLocal3 = (Object_143346250_1*)sub_000000014330A9D0((char*)pArg1 - 32, 52);
    pLocal3->p10 = sub_0000000143319880(&pArg1->n68, &tLocal1, nLocal2 + 1);
}
