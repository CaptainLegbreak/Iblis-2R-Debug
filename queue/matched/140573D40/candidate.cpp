// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140573D40;
struct Object_140573D40
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140352160(void*);   // 0x0000000140352160
void* sub_0000000140570B10(void*);   // 0x0000000140570B10
int sub_00000001405733D0(void*, int, int);   // 0x00000001405733D0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001405740B0(void*);   // 0x00000001405740B0

// 0x0000000140573D40
int sub_0000000140573D40(Object_140573D40* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1 = sub_00000001405740B0(&pArg1->n08);
    int nLocal2 = *(int*)sub_0000000140352160(pArg3);
    int nLocal3 = *(int*)sub_0000000140570B10(pArg2);
    return sub_00000001405733D0(pLocal1, nLocal3, nLocal2);
}
