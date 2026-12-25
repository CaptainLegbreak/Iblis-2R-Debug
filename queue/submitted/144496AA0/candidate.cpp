// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144496AA0;
struct Object_144496AA0_1;
struct Object_144496AA0_1
{
    char _unk0x00[0x1A7A0];
    unsigned char n1A7A0;                   // 0x1A7A0
    char _unk0x1A7A1[0x698B];
    int n2112C;                             // 0x2112C
};
struct Object_144496AA0
{
    char _unk0x00[0xBA4];
    int nBA4;                               // 0xBA4
};

void sub_0000000144496E60(void*);   // 0x0000000144496E60
void sub_0000000144497510(void*);   // 0x0000000144497510
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144496AA0
int sub_0000000144496AA0(Object_144496AA0_1* pArg1)
{
    Object_144496AA0* pLocal1 = (Object_144496AA0*)(&pArg1->n1A7A0);
    if (pLocal1->nBA4 == 0)
        sub_0000000144496E60(pArg1);
    else
    {
        sub_0000000144497510(pArg1);
        if (pArg1->n2112C != 0)
        {
            pArg1->n2112C = 0;
            return 0;
        }
    }
    return 1;
}
