// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1413CB660;
struct Object_1413CDDB0;
struct Object_1413CB660
{
    char _unk0x00[0x18];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140336210(void*, void*, void*);   // 0x0000000140336210
void* sub_00000001413C4380(void*, void*);   // 0x00000001413C4380
void* sub_00000001413C9DB0(void*);   // 0x00000001413C9DB0
void sub_00000001413CDDB0(Object_1413CDDB0**, void*);   // 0x00000001413CDDB0

// 0x00000001413CB660
void sub_00000001413CB660(Object_1413CB660** pArg1, void* pArg2, void* pArg3)
{
    if (!pArg3)
    {
        *pArg1 = (Object_1413CB660*)sub_00000001413C9DB0(pArg1);
        return;
    }
    *pArg1 = (Object_1413CB660*)sub_00000001413C4380(pArg1, pArg3);
    sub_0000000140336210(&(*pArg1)->n18, pArg2, pArg3);
    sub_00000001413CDDB0((Object_1413CDDB0**)pArg1, pArg3);
}
