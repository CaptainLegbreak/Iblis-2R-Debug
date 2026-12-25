// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143564070;
struct Object_143564070
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000143566460(void*);   // 0x0000000143566460
void sub_00000001435A5720(void*, void*);   // 0x00000001435A5720

// 0x0000000143564070
void sub_0000000143564070(void* pArg1, Object_143564070* pArg2)
{
    sub_00000001435A5720(sub_0000000143566460(&pArg2->n08), pArg2);
}
