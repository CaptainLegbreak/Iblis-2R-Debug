// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142EFD690;
struct Object_142EFD690_1;
struct Object_142EFC2E0;
struct Object_142EFC2E0_1;
struct Object_142EFC2E0
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};
struct Object_142EFC2E0_1
{
    char _unk0x00[0xD0];
    unsigned char nD0;                  // 0xD0
};

void* sub_0000000142EFC2A0(void*);   // 0x0000000142EFC2A0
void* sub_0000000142EFD690(Object_142EFD690*, Object_142EFD690_1*);   // 0x0000000142EFD690

// 0x0000000142EFC2E0
void* sub_0000000142EFC2E0(Object_142EFC2E0_1* pArg1, void* pArg2, Object_142EFC2E0* pArg3)
{
    for (; pArg1 != pArg2; pArg3 = (Object_142EFC2E0*)(&pArg3->nD0), pArg1 = (Object_142EFC2E0_1*)(&pArg1->nD0))
    {
        sub_0000000142EFD690((Object_142EFD690*)pArg3, (Object_142EFD690_1*)sub_0000000142EFC2A0(pArg1));
    }
    return pArg3;
}
