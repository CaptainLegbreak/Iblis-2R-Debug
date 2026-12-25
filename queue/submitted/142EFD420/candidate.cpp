// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142EFD420;
struct Object_142EFD420
{
    char _unk0x00[0x38];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
};

float sub_0000000142EE5720(void*);   // 0x0000000142EE5720
void sub_0000000142EFD340(void*);   // 0x0000000142EFD340

// 0x0000000142EFD420
void sub_0000000142EFD420(Object_142EFD420* pArg1)
{
    sub_0000000142EE5720(&pArg1->n58);
    sub_0000000142EFD340(&pArg1->n38);
}
