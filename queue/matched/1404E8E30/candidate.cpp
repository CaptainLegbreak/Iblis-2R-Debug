// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140354240;
struct Object_140354240_1;
struct Object_1404E8E30;
struct Object_1404E8E30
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
void* sub_00000001403D9910(void*, void*, void*, void*);   // 0x00000001403D9910

// 0x00000001404E8E30
void* sub_00000001404E8E30(void* pArg1, Object_140354240_1* pArg2, Object_140354240_1* pArg3, void* pArg4)
{
    Object_140354240 tLocal1;
    Object_140354240* pLocal2 = &tLocal1;
    Object_1404E8E30 tLocal3;
    sub_00000001403542D0(&tLocal3, sub_0000000140354240(pLocal2, pArg3));
    Object_140354240 tLocal4;
    Object_140354240* pLocal5 = &tLocal4;
    void* pLocal6 = sub_00000001403D9910(pArg1, sub_0000000140354240(pLocal5, pArg2), &tLocal3, pArg4);
    sub_0000000140355DA0(&tLocal3);
    return pLocal6;
}
