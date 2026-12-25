// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142A9D2A0;
struct Object_142A9D2A0
{
    void* p00;                              // 0x00
    char _unk0x08[0xC8];
    unsigned char nD0;                      // 0xD0
    char _unk0xD1[0xC7];
    void* p198;                             // 0x198
    void* p1A0;                             // 0x1A0
    unsigned char n1A8;                     // 0x1A8
};

extern char g_00000001478F6540[];   // 0x00000001478F6540
float sub_0000000140A18BF0(void*);   // 0x0000000140A18BF0
void* sub_0000000141108CD0(void*, void*);   // 0x0000000141108CD0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142A9CA50(void*);   // 0x0000000142A9CA50

// 0x0000000142A9D2A0
void* sub_0000000142A9D2A0(Object_142A9D2A0* pArg1, void* pArg2)
{
    sub_0000000141108CD0(pArg1, pArg2);
    pArg1->p00 = g_00000001478F6540;
    sub_0000000142A9CA50(&pArg1->nD0);
    pArg1->p198 = nullptr;
    pArg1->p1A0 = nullptr;
    sub_0000000140A18BF0(&pArg1->n1A8);
    return pArg1;
}
