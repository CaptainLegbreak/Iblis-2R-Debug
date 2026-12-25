// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432DDDB0;
struct Object_1432DDDB0_1;
struct Object_1432E5F00;
struct Object_1432DDDB0_1
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
};
struct Object_1432DDDB0
{
    char _unk0x00[0x10];
    int n10;                                // 0x10
};

void* sub_000000014101D360(void*, unsigned char);   // 0x000000014101D360
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001432E5F00(Object_1432E5F00*);   // 0x00000001432E5F00

// 0x00000001432DDDB0
void* sub_00000001432DDDB0(Object_1432DDDB0_1* pArg1, void* pArg2, int* pArg3, Object_1432DDDB0** pArg4)
{
    Object_1432DDDB0* pLocal1 = (Object_1432DDDB0*)sub_00000001432E5F00((Object_1432E5F00*)pArg1->p10);
    pLocal1->n10 = *pArg3;
    *pArg4 = pLocal1;
    sub_000000014101D360(pArg2, 0);
    return pArg2;
}
