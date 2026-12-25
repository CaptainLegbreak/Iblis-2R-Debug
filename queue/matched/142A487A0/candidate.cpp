// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A487A0;
struct Object_142A487A0
{
    char _unk0x00[0x168];
    unsigned char n168;                     // 0x168
};

void sub_0000000142A4A230(void*);   // 0x0000000142A4A230
void* sub_0000000142A4A380(void*, void*);   // 0x0000000142A4A380

// 0x0000000142A487A0
void sub_0000000142A487A0(Object_142A487A0* pArg1, void* pArg2)
{
    sub_0000000142A4A380(&pArg1->n168, pArg2);
    sub_0000000142A4A230(pArg2);
}
