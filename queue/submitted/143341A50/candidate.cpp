// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_143341A50;
struct Object_143341A50_1;
struct Object_143341A50_2;
struct Object_143341A50_2
{
    char _unk0x00[0x10];
    Object_143341A50* p10;                  // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_143341A50_1
{
    char _unk0x00[0x10];
    Object_143341A50* p10;                  // 0x10
    void* p18;                              // 0x18
    int n20;                                // 0x20
    int n24;                                // 0x24
    int n28;                                // 0x28
};
struct Object_143341A50
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000143309A30(void*, int);   // 0x0000000143309A30
void* sub_0000000143309B70(void*, int);   // 0x0000000143309B70

// 0x0000000143341A50
void sub_0000000143341A50(void* pArg1, Object_143341A50* pArg2, int nArg3, int nArg4, void* pArg5, int nArg6)
{
    Object_143341A50* pLocal1 = pArg2;
    if (Byte(pLocal1->n10) == Byte(0))
    {
        Object_143341A50_1* pLocal2 = (Object_143341A50_1*)sub_0000000143309A30((char*)pArg1 - 32, 55);
        pLocal2->p10 = pArg2;
        pLocal2->p18 = pArg5;
        pLocal2->n20 = nArg3;
        pLocal2->n24 = nArg4;
        pLocal2->n28 = nArg6;
        return;
    }
    if (Byte(pLocal1->n10) == Byte(1))
    {
        Object_143341A50_2* pLocal3 = (Object_143341A50_2*)sub_0000000143309B70((char*)pArg1 - 32, 58);
        pLocal3->p10 = pArg2;
        pLocal3->p18 = pArg5;
        pLocal3->n20 = nArg3;
        pLocal3->n24 = nArg4;
        pLocal3->n28 = nArg6;
    }
}
