// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A188E0;
struct Object_142A188E0
{
    void* _unk0x00[5];
};

int sub_0000000142A18960(void*, void*, void*, int, int);   // 0x0000000142A18960
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142A215C0(void*, void*, int, int, int);   // 0x0000000142A215C0
void sub_0000000142A21DD0(void*);   // 0x0000000142A21DD0

// 0x0000000142A188E0
int sub_0000000142A188E0(void* pArg1, void* pArg2, void* pArg3, int nArg4, int nArg5)
{
    Object_142A188E0 tLocal1;
    sub_0000000142A215C0(&tLocal1, pArg3, nArg4, 0, 0);
    int nLocal2 = sub_0000000142A18960(pArg1, pArg2, &tLocal1, 1, nArg5);
    sub_0000000142A21DD0(&tLocal1);
    return nLocal2;
}
