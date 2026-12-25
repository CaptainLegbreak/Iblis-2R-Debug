// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140512D20;
struct Object_14051B390;
struct Object_140512D20
{
    char _unk0x00[0x100];
    unsigned char n100;                     // 0x100
    char _unk0x101[0xC7];
};

void* sub_000000014051AAF0(void*);   // 0x000000014051AAF0
void* sub_000000014051B390(Object_14051B390*);   // 0x000000014051B390
void sub_0000000140736B80(void*);   // 0x0000000140736B80

// 0x0000000140512D20
void sub_0000000140512D20(Object_14051B390* pArg1)
{
    Object_14051B390* pLocal1 = pArg1;
    Object_140512D20* pLocal2 = (Object_140512D20*)sub_000000014051AAF0(pLocal1);
    for (Object_140512D20* pLocal3 = (Object_140512D20*)sub_000000014051B390(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140512D20* pLocal4 = pLocal2;
        sub_0000000140736B80(&pLocal4->n100);
    }
}
