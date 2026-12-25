// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404F6DA0;
struct Object_1404F6DA0_1;
#pragma pack(push, 1)
struct Object_1404F6DA0_1
{
    unsigned short n00;                     // 0x00
    unsigned char n02;                      // 0x02
};
#pragma pack(pop)
#pragma pack(push, 1)
struct Object_1404F6DA0
{
    char _unk0x00[0x1];
    unsigned char n01;                      // 0x01
    int n02;                                // 0x02
    unsigned char n06;                      // 0x06
};
#pragma pack(pop)

void* sub_000000014039C750(int, int);   // 0x000000014039C750
void sub_00000001409D4EB0(void*, int, int, int, void*, int);   // 0x00000001409D4EB0

// 0x00000001404F6DA0
void sub_00000001404F6DA0(Object_1404F6DA0* pArg1)
{
    Object_1404F6DA0* pLocal1 = pArg1;
    int nLocal2 = pLocal1->n02;
    unsigned char nLocal3 = pLocal1->n01;
    Object_1404F6DA0_1* pLocal4 = (Object_1404F6DA0_1*)(&pLocal1->n06);
    void* pLocal5 = sub_000000014039C750(nLocal2, 0);
    if (!pLocal5)
        return;
    for (int nLocal6 = 0; nLocal6 < nLocal3; ++nLocal6)
    {
        int nLocal7 = pLocal4->n00;
        unsigned char nLocal8 = pLocal4->n02;
        sub_00000001409D4EB0(pLocal5, nLocal7, nLocal8, 0, (void*)"D:\\jenkins\\workspace\\diablo2_pipeline\\Source\\D2Client\\src\\Game\\SCmd.cpp", 0xB1E);
        ++pLocal4;
    }
}
