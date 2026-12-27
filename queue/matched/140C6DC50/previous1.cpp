// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140C6DC50;
struct Object_140C6DC50_1;
struct Object_140C6DC50_1
{
    int n00;                                // 0x00
    char _unk0x04[0x8];
    int n0C;                                // 0x0C
    char _unk0x10[0x4];
};
struct Object_140C6DC50
{
    char _unk0x00[0x1A900];
    unsigned char n1A900;                   // 0x1A900
};

void* sub_0000000140C74C10(void*);   // 0x0000000140C74C10
void sub_0000000140C74C30(void*);   // 0x0000000140C74C30
void* sub_0000000140C74CE0(void*);   // 0x0000000140C74CE0
void sub_0000000140E66160(void*, void*, int, int);   // 0x0000000140E66160
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140C6DC50
void sub_0000000140C6DC50(Object_140C6DC50* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n1A900;
    Object_140C6DC50_1* pLocal2 = (Object_140C6DC50_1*)sub_0000000140C74C10(pLocal1);
    for (Object_140C6DC50_1* pLocal3 = (Object_140C6DC50_1*)sub_0000000140C74CE0(pLocal1); pLocal2 != pLocal3; ++pLocal2)
    {
        Object_140C6DC50_1* pLocal4 = pLocal2;
        sub_0000000140E66160(pArg1, pArg2, pLocal4->n00, pLocal4->n0C);
    }
    sub_0000000140C74C30(&pArg1->n1A900);
}
