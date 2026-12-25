// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A1A490;
struct Object_142A1A490
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};

void sub_0000000142A1AF00(void*, void*);   // 0x0000000142A1AF00
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000142A28690(void*);   // 0x0000000142A28690
void* sub_0000000142A28A10(void*);   // 0x0000000142A28A10
void sub_0000000142A28C90(void*);   // 0x0000000142A28C90

// 0x0000000142A1A490
void sub_0000000142A1A490(Object_142A1A490* pArg1)
{
    while (!sub_0000000142A28690(&pArg1->n100))
    {
        void* pLocal1 = sub_0000000142A28A10(&pArg1->n100);
        sub_0000000142A28C90(&pArg1->n100);
        sub_0000000142A1AF00(pArg1, pLocal1);
    }
}
