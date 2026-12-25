// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F6D00;
#pragma pack(push, 1)
struct Object_1404F6D00
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    unsigned char n05;                      // 0x05
    unsigned char n06;                      // 0x06
    unsigned char n07;                      // 0x07
};
#pragma pack(pop)

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001407054E0(void*, int, int, unsigned char);   // 0x00000001407054E0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404F6D00
void sub_00000001404F6D00(Object_1404F6D00* pArg1)
{
    Object_1404F6D00* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    int nLocal3 = pLocal1->n05;
    if (nLocal3 > 128)
        nLocal3 -= 256;
    int nLocal4 = pLocal1->n06;
    unsigned char nLocal5 = pLocal1->n07;
    void* pLocal6 = sub_000000014039C750(nLocal2, 0);
    if (pLocal6)
        sub_00000001407054E0(pLocal6, nLocal3, nLocal4, nLocal5);
}
