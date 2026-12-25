// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140354240;
struct Object_140354240_1;
struct Object_1403D9910;
struct Object_1403D9910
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
void* sub_00000001403D9740(void*, void*, void*, void*);   // 0x00000001403D9740
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001403D9910
void* sub_00000001403D9910(void* pArg1, Object_140354240_1* pArg2, void* pArg3, void* pArg4)
{
    Object_140354240 tLocal1;
    Object_140354240* pLocal2 = &tLocal1;
    Object_1403D9910 tLocal3;
    sub_00000001403542D0(&tLocal3, sub_0000000140354240(pLocal2, pArg2));
    void* pLocal4 = sub_00000001403D9740(pArg1, &tLocal3, pArg3, pArg4);
    sub_0000000140355DA0(&tLocal3);
    return pLocal4;
}
