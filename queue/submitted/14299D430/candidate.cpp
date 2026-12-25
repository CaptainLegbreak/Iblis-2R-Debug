// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14299D430;
struct Object_14299D430
{
    unsigned char an00[1];                  // 0x00
    char _unk0x01[0xFF];
    unsigned char n100;                     // 0x100
    char _unk0x101[0xF];
    int n110;                               // 0x110
};

void sub_000000014299D680(void*);   // 0x000000014299D680
// iblis: differs this caller does not show the class behind the pointer
void sub_000000014299EAF0(char*, char const*, unsigned long long);   // 0x000000014299EAF0
void* sub_00000001429BF3B0(void*);   // 0x00000001429BF3B0

// 0x000000014299D430
void* sub_000000014299D430(Object_14299D430* pArg1, void* pArg2)
{
    sub_00000001429BF3B0(&pArg1->n100);
    if (pArg2)
    {
        sub_000000014299EAF0((char*)pArg1->an00, (char const*)pArg2, 256);
        sub_000000014299D680(pArg1);
    }
    else
    {
        pArg1->an00[0] = 0;
        pArg1->n110 = 0;
    }
    return pArg1;
}
