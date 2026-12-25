// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1436AA7A0;
struct Object_1436AA7A0_1;
struct Object_1436AA7A0_1
{
    char _unk0x00[0x3BE];
    unsigned char n3BE;                     // 0x3BE
};
struct Object_1436AA7A0
{
    char _unk0x00[0x18];
    Object_1436AA7A0_1* p18;                // 0x18
};

int sub_000000014367D800(void*, void*);   // 0x000000014367D800
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001436D7080(void*, void*);   // 0x00000001436D7080

// 0x00000001436AA7A0
void sub_00000001436AA7A0(Object_1436AA7A0* pArg1, void* pArg2)
{
    if (pArg1->p18->n3BE)
    {
        sub_00000001436D7080(pArg1, pArg2);
        return;
    }
    sub_000000014367D800(pArg1, pArg2);
}
