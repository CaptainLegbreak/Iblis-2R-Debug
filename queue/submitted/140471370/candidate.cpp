// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140354240;
struct Object_140354240_1;
struct Object_140471370;
struct Object_140471370
{
    char _unk0x00[0x10];
};
struct Object_140354240
{
    void* _unk0x00[2];
};

void* sub_0000000140354240(Object_140354240*, Object_140354240_1*);   // 0x0000000140354240
void* sub_00000001403542D0(void*, void*);   // 0x00000001403542D0
void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void* sub_00000001404712D0(void*, void*, int, void*);   // 0x00000001404712D0

// 0x0000000140471370
void* sub_0000000140471370(void* pArg1, Object_140354240_1* pArg2, int nArg3, void* pArg4)
{
    Object_140354240 tLocal1;
    Object_140354240* pLocal2 = &tLocal1;
    Object_140471370 tLocal3;
    sub_00000001403542D0(&tLocal3, sub_0000000140354240(pLocal2, pArg2));
    void* pLocal4 = sub_00000001404712D0(pArg1, &tLocal3, nArg3, pArg4);
    sub_0000000140355DA0(&tLocal3);
    return pLocal4;
}
