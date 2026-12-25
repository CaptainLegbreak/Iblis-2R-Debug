// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2ClientStrc;
struct Object_140DB5380;
struct UNIT;
struct Object_140DB5380
{
    char _unk0x00[0x8];
    UNIT* p08;                              // 0x08
    UNIT* p10;                              // 0x10
};

unsigned int UnitGetMode(UNIT const*);   // 0x00000001409F3EF0
void sub_0000000140C77750(void*, unsigned char);   // 0x0000000140C77750
// iblis: differs this caller does not show the class behind the pointer
D2ClientStrc* UnitGetClient(UNIT*);   // 0x0000000140C99910

// 0x0000000140DB5380
int sub_0000000140DB5380(Object_140DB5380* pArg1)
{
    if (UnitGetMode((UNIT const*)pArg1->p08))
        return 0;
    sub_0000000140C77750(UnitGetClient(pArg1->p10), 16);
    return 1;
}
