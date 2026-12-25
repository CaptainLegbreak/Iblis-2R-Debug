// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140BC2F30;
struct Object_140BC2F30_1;
struct Object_140BC2F30_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_140BC2F30
{
    char _unk0x00[0xF8];
};

void* sub_0000000140352180(void*);   // 0x0000000140352180
void sub_0000000140BC2DB0(void*, void*);   // 0x0000000140BC2DB0
void* sub_0000000140BC3190(void*);   // 0x0000000140BC3190

// 0x0000000140BC2F30
void sub_0000000140BC2F30(Object_140BC2F30_1* pArg1, void* pArg2)
{
    Object_140BC2F30 tLocal1;
    tLocal1 = *(Object_140BC2F30*)sub_0000000140BC3190(&pArg1->n08);
    sub_0000000140BC2DB0(&tLocal1, *(void**)sub_0000000140352180(pArg2));
}
