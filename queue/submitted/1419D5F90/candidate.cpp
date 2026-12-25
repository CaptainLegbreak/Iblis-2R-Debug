// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419D5F90;
struct Object_1419D5F90
{
    char _unk0x00[0x10];
};

void sub_0000000140355DA0(void*);   // 0x0000000140355DA0
void* sub_00000001403D3150(void*, int);   // 0x00000001403D3150
// iblis: differs its result is used here
bool sub_00000001419D6010(void*, void*);   // 0x00000001419D6010
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001419D5F90
bool sub_00000001419D5F90(void* pArg1, unsigned char* pArg2)
{
    Object_1419D5F90 tLocal1;
    bool bLocal2 = sub_00000001419D6010(pArg1, sub_00000001403D3150(&tLocal1, *pArg2));
    sub_0000000140355DA0(&tLocal1);
    return bLocal2;
}
