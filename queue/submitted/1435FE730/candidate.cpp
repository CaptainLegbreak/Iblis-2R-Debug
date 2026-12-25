// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435FE730;
struct Object_1435FE730_1;
struct Object_1435FE730_1
{
    void* _unk0x00[2];
};
struct Object_1435FE730
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
bool sub_00000001435F8900(void*, void*);   // 0x00000001435F8900
bool sub_00000001435FE5B0(void*);   // 0x00000001435FE5B0

// 0x00000001435FE730
unsigned char sub_00000001435FE730(Object_1435FE730* pArg1, void* pArg2)
{
    if (!sub_00000001435FE5B0(pArg1))
        return 0;
    Object_1435FE730_1 tLocal1;
    sub_0000000140A26B90(&tLocal1, &pArg1->nB8);
    void* pLocal2 = &pArg1->nC0;
    bool bLocal3 = sub_00000001435F8900(pLocal2, &pArg2);
    sub_0000000140A26BD0(&tLocal1);
    return bLocal3;
}
