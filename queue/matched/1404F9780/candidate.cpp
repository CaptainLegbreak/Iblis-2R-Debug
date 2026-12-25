// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F9780;
#pragma pack(push, 1)
struct Object_1404F9780
{
    char _unk0x00[0x1];
    int n01;                                // 0x01
    int n05;                                // 0x05
    unsigned char n09;                      // 0x09
};
#pragma pack(pop)

void* sub_000000014039C750(int, int);   // 0x000000014039C750
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
bool sub_0000000140619D70(void*, void*, void*);   // 0x0000000140619D70
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404F9780
void sub_00000001404F9780(Object_1404F9780* pArg1)
{
    Object_1404F9780* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n01;
    int nLocal3 = pLocal1->n05;
    unsigned char nLocal4 = pLocal1->n09;
    void* pLocal5 = sub_000000014039C750(nLocal2, 3);
    if (!pLocal5)
        return;
    void* pLocal6 = sub_000000014039C750(nLocal3, nLocal4);
    if (!pLocal6)
        return;
    void* pLocal7 = nullptr;
    sub_0000000140619D70(pLocal5, pLocal6, pLocal7);
}
