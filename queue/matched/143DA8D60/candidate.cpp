// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143DA8D60;
struct Object_143DA8D60
{
    char _unk0x00[0x50CBE8];
    unsigned char n50CBE8;                  // 0x50CBE8
    char _unk0x50CBE9[0x7];
    unsigned char n50CBF0;                  // 0x50CBF0
    char _unk0x50CBF1[0x7];
    unsigned char n50CBF8;                  // 0x50CBF8
};

void* sub_000000014110C030(void*, void*);   // 0x000000014110C030
int sub_0000000142A21ED0(void*, int);   // 0x0000000142A21ED0
void* sub_000000014487E6B0(void*);   // 0x000000014487E6B0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001448B3BA0(void*);   // 0x00000001448B3BA0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000143DA8D60
void sub_0000000143DA8D60(Object_143DA8D60* pArg1)
{
    sub_0000000142A21ED0(&pArg1->n50CBF8, 0);
    sub_0000000142A21ED0(&pArg1->n50CBE8, -1);
    sub_000000014110C030(&pArg1->n50CBF0, nullptr);
    sub_00000001448B3BA0(sub_000000014487E6B0(pArg1));
}
