// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A38C70;
struct Object_142A38C70
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
};

bool sub_0000000142A28690(void*);   // 0x0000000142A28690
bool sub_0000000142A38C50(void*);   // 0x0000000142A38C50
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142A38C70
bool sub_0000000142A38C70(Object_142A38C70* pArg1)
{
    return !sub_0000000142A28690(&pArg1->n100) || sub_0000000142A38C50(pArg1);
}
