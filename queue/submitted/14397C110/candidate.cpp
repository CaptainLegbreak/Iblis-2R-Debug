// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14397C110;
struct Object_14397C110
{
    int n00;                                // 0x00
    char _unk0x04[0x4];
    void* p08;                              // 0x08
};

void* sub_000000014397E050(void*);   // 0x000000014397E050
void* sub_000000014397F890(void*);   // 0x000000014397F890

// 0x000000014397C110
void* sub_000000014397C110(Object_14397C110* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    pArg1->n00 = *(int*)sub_000000014397E050(sub_000000014397F890(pArg2));
    pArg1->p08 = nullptr;
    return pArg1;
}
