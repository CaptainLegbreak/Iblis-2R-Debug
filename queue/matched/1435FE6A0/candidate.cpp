// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435FE6A0;
struct Object_1435FE6A0_1;
struct Object_1435FE6A0_1
{
    void* _unk0x00[3];
};
struct Object_1435FE6A0
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
    unsigned char nC0;                      // 0xC0
};

void* sub_0000000140A26B90(void*, void*);   // 0x0000000140A26B90
void sub_0000000140A26BD0(void*);   // 0x0000000140A26BD0
bool sub_00000001435FE5B0(void*);   // 0x00000001435FE5B0
void* sub_00000001436024F0(void*, void*, void*);   // 0x00000001436024F0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001435FE6A0
int sub_00000001435FE6A0(Object_1435FE6A0* pArg1, void* pArg2)
{
    if (!sub_00000001435FE5B0(pArg1))
        return 6;
    void* pLocal1;
    sub_0000000140A26B90(&pLocal1, &pArg1->nB8);
    void* pLocal2 = &pArg1->nC0;
    Object_1435FE6A0_1 tLocal3;
    sub_00000001436024F0(pLocal2, &tLocal3, &pArg2);
    int nLocal4 = 0;
    sub_0000000140A26BD0(&pLocal1);
    return nLocal4;
}
