// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14148FE90;
struct Object_14148FE90_1;
struct Object_14148FE90_1
{
    char _unk0x00[0x58];
};
struct Object_14148FE90
{
    Object_14148FE90_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_0000000140F6B2C0(void*);   // 0x0000000140F6B2C0
void* sub_00000001412A7DB0(void*, void*);   // 0x00000001412A7DB0
void sub_0000000141488FD0(void*, void*, void*, unsigned char);   // 0x0000000141488FD0

// 0x000000014148FE90
void* sub_000000014148FE90(void* pArg1, Object_14148FE90* pArg2)
{
    sub_00000001412A7DB0(pArg1, pArg2);
    sub_0000000140F6B2C0(pArg1);
    unsigned char nLocal1;
    sub_0000000141488FD0(pArg1, pArg2->p00, &pArg2->p00[(long long)pArg2->p08], nLocal1);
    return pArg1;
}
