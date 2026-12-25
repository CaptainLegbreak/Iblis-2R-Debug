// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140471430;
struct Object_140471430
{
    char _unk0x00[0x10];
};

void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void* sub_00000001403C63D0(void*, unsigned char, void*);   // 0x00000001403C63D0
// iblis: differs its result is used here
void* sub_00000001403D9740(void*, void*, void*, void*);   // 0x00000001403D9740
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140471430
void* sub_0000000140471430(void* pArg1, void* pArg2, unsigned char nArg3, void* pArg4)
{
    Object_140471430 tLocal1;
    sub_00000001403C63D0(&tLocal1, nArg3, nullptr);
    void* pLocal2 = sub_00000001403D9740(pArg1, pArg2, &tLocal1, pArg4);
    sub_0000000140355DA0(&tLocal1);
    return pLocal2;
}
