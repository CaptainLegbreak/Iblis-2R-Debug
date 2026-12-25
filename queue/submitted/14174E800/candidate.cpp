// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14174E800;
struct Object_14174E800_1;
struct Object_14174E800_1
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};
#pragma pack(push, 1)
struct Object_14174E800
{
    void* _unk0x00[1];
    int _unk0x08;
};
#pragma pack(pop)

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_0000000141243F40(void*);   // 0x0000000141243F40
void* sub_00000001413D2920(void*);   // 0x00000001413D2920
void* sub_00000001417984B0(void*, void*);   // 0x00000001417984B0

// 0x000000014174E800
void* sub_000000014174E800(Object_14174E800_1* pArg1, int nArg2, void* pArg3)
{
    Object_14174E800 tLocal1;
    tLocal1 = *(Object_14174E800*)sub_0000000141243F40(pArg3);
    void* pLocal2 = &pArg1->n48;
    sub_00000001417984B0(pLocal2, &tLocal1);
    sub_0000000141079F10(pArg1, nArg2);
    return sub_00000001413D2920(&pArg1->n48);
}
