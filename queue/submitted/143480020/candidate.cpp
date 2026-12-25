// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143480020;
struct Object_143480020
{
    char _unk0x00[0x40];
};

void* sub_00000001433D9EE0(void*, char, void*, int);   // 0x00000001433D9EE0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001433DA3A0(void*);   // 0x00000001433DA3A0
void* sub_000000014343CCD0(void*, void*);   // 0x000000014343CCD0

// 0x0000000143480020
void sub_0000000143480020(void* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = pArg2;
    Object_143480020 tLocal2;
    sub_000000014343CCD0(pArg1, sub_00000001433D9EE0(&tLocal2, nArg3 < 0 ? true : false, pLocal1, nArg3));
    sub_00000001433DA3A0(&tLocal2);
}
