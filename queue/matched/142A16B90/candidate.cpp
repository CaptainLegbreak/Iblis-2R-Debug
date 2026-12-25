// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A16B90;
struct Object_142A16B90
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x7];
    unsigned char n30;                      // 0x30
    char _unk0x31[0x7];
    unsigned char n38;                      // 0x38
};

bool sub_0000000142A133B0(void*);   // 0x0000000142A133B0
void* sub_0000000142A136C0(void*);   // 0x0000000142A136C0
void* sub_0000000142A16A90(void*);   // 0x0000000142A16A90
void* sub_0000000142A16B10(void*);   // 0x0000000142A16B10

// 0x0000000142A16B90
void* sub_0000000142A16B90(Object_142A16B90* pArg1)
{
    if (!sub_0000000142A133B0(&pArg1->n30))
    {
        sub_0000000142A16B10(&pArg1->n28);
        sub_0000000142A136C0(&pArg1->n30);
        return sub_0000000142A16A90(&pArg1->n38);
    }
}
