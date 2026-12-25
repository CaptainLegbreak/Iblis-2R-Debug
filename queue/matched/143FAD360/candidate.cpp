// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140355C80;
struct Object_143FAD360;
struct Object_143FAD360_1;
struct Object_143FAD360_2;
struct Object_143FAD360_3;
struct Object_143FAD360_4;
struct Object_143FAD360_2
{
    char _unk0x00[0x88];
};
struct Object_143FAD360_4
{
    Object_143FAD360_2 t00;                 // 0x00
};
struct Object_143FAD360_1
{
    char _unk0x00[0x88];
};
struct Object_143FAD360_3
{
    Object_143FAD360_1 t00;                 // 0x00
};
struct Object_143FAD360
{
    Object_143FAD360_1 t00;                 // 0x00
    Object_143FAD360_2 t88;                 // 0x88
    unsigned char n110;                     // 0x110
    char _unk0x111[0x7];
    unsigned char n118;                     // 0x118
};

void* sub_000000014034B540(void**, void*);   // 0x000000014034B540
void* sub_0000000140355C80(Object_140355C80*);   // 0x0000000140355C80
void* sub_0000000140390D80(void*, void*);   // 0x0000000140390D80

// 0x0000000143FAD360
void* sub_0000000143FAD360(Object_143FAD360* pArg1, Object_143FAD360_3* pArg2, Object_143FAD360_4* pArg3, void* pArg4)
{
    sub_0000000140355C80((Object_140355C80*)(&pArg1->t00));
    sub_0000000140355C80((Object_140355C80*)(&pArg1->t88));
    void* pLocal1 = &pArg1->n110;
    sub_000000014034B540((void**)pLocal1, nullptr);
    pArg1->n118 = 1;
    pArg1->t00 = pArg2->t00;
    pArg1->t88 = pArg3->t00;
    sub_0000000140390D80(pArg1, pArg4);
    return pArg1;
}
