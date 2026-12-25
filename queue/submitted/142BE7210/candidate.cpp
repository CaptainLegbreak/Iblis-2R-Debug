// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142BE7210;
struct Object_142BE7210_1;
struct Object_142BE7210_1
{
    void* _unk0x00[8];
};
struct Object_142BE7210
{
    char _unk0x00[0x40];
};

void* sub_0000000142C36240(void*);   // 0x0000000142C36240
void* sub_0000000142C37160(void*);   // 0x0000000142C37160
void* sub_0000000142C3F0D0(void*);   // 0x0000000142C3F0D0
void* sub_0000000142C3FFE0(void*);   // 0x0000000142C3FFE0
void* sub_0000000142C4FAC0(void*, void*, void*, void*);   // 0x0000000142C4FAC0

// 0x0000000142BE7210
void* sub_0000000142BE7210(Object_142BE7210* pArg1, void* pArg2, void* pArg3, unsigned char nArg4)
{
    void* pLocal1 = sub_0000000142C3F0D0(sub_0000000142C37160(pArg3));
    void* pLocal2 = sub_0000000142C3FFE0(sub_0000000142C37160(pArg3));
    void* pLocal3 = sub_0000000142C36240(pArg2);
    Object_142BE7210 tLocal4;
    Object_142BE7210_1 tLocal5;
    tLocal4 = *(Object_142BE7210*)sub_0000000142C4FAC0(&tLocal5, pLocal3, pLocal2, pLocal1);
    *pArg1 = tLocal4;
    return pArg1;
}
