// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_141840370;
struct Object_141840370_1;
struct Object_141840370_1
{
    char _unk0x00[0x640];
    unsigned char n640;                     // 0x640
    char _unk0x641[0x17];
    unsigned char n658;                     // 0x658
    char _unk0x659[0x17];
    unsigned char n670;                     // 0x670
    char _unk0x671[0x17];
    unsigned char n688;                     // 0x688
    char _unk0x689[0x17];
    unsigned char n6A0;                     // 0x6A0
};
struct Object_141840370
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x3];
    int n24;                                // 0x24
};

void* sub_00000001418488E0(void*, int);   // 0x00000001418488E0
void* sub_00000001418489D0(void*, int);   // 0x00000001418489D0
void* sub_0000000141848AB0(void*, int);   // 0x0000000141848AB0
void* sub_0000000141848B20(void*, int);   // 0x0000000141848B20
void* sub_0000000141848B90(void*, int);   // 0x0000000141848B90
void sub_0000000141879570(void*, void*, void*, void*);   // 0x0000000141879570
void sub_00000001418804E0(void*, void*, void*, void*);   // 0x00000001418804E0
bool sub_0000000141883950(void*, void*, void*, void*);   // 0x0000000141883950
void sub_00000001418C6B20(void*, void*, void*, void*);   // 0x00000001418C6B20
void sub_00000001418ED460(void*, void*, void*, void*);   // 0x00000001418ED460

// 0x0000000141840370
void sub_0000000141840370(Object_141840370* pArg1, Object_141840370_1* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1;
    void* pLocal2;
    void* pLocal3;
    void* pLocal4;
    void* pLocal5;
    void* pLocal6;
    void* pLocal7;
    void* pLocal8;
    void* pLocal9;
    void* pLocal10;
    switch (Byte(pArg1->n20))
    {
    case Byte(0):
    default:
        pLocal10 = &pArg2->n640;
        pLocal9 = sub_0000000141848B20(pLocal10, pArg1->n24);
        sub_00000001418804E0(pLocal9, pArg4, pArg5, pArg3);
        break;
    case Byte(1):
        pLocal8 = &pArg2->n658;
        pLocal7 = sub_00000001418488E0(pLocal8, pArg1->n24);
        sub_0000000141883950(pLocal7, pArg4, pArg5, pArg3);
        break;
    case Byte(2):
        pLocal6 = &pArg2->n670;
        pLocal5 = sub_0000000141848AB0(pLocal6, pArg1->n24);
        sub_00000001418ED460(pLocal5, pArg4, pArg5, pArg3);
        break;
    case Byte(3):
        pLocal4 = &pArg2->n688;
        pLocal3 = sub_0000000141848B90(pLocal4, pArg1->n24);
        sub_0000000141879570(pLocal3, pArg4, pArg5, pArg3);
        break;
    case Byte(4):
        pLocal2 = &pArg2->n6A0;
        pLocal1 = sub_00000001418489D0(pLocal2, pArg1->n24);
        sub_00000001418C6B20(pLocal1, pArg4, pArg5, pArg3);
    }
}
