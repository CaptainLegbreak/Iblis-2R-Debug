// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142F02070;
struct Object_142F0E510;
struct Object_142F02070
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x53FF];
    void* p5400;                            // 0x5400
    unsigned char n5408;                    // 0x5408
    char _unk0x5409[0x417];
    unsigned char n5820;                    // 0x5820
    char _unk0x5821[0xF];
    unsigned char n5830;                    // 0x5830
    char _unk0x5831[0x117];
    unsigned char n5948;                    // 0x5948
    char _unk0x5949[0xD7];
    unsigned char n5A20;                    // 0x5A20
    char _unk0x5A21[0x29F];
    unsigned char n5CC0;                    // 0x5CC0
    char _unk0x5CC1[0x29F];
    void* p5F60;                            // 0x5F60
    unsigned char n5F68;                    // 0x5F68
    char _unk0x5F69[0x7];
    unsigned char n5F70;                    // 0x5F70
    char _unk0x5F71[0x1F];
    unsigned char n5F90;                    // 0x5F90
    char _unk0x5F91[0x1F];
    unsigned char n5FB0;                    // 0x5FB0
};

void VectorConstructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B950
void* sub_0000000140548280(void*, int);   // 0x0000000140548280
void sub_0000000142F02F60(void*);   // 0x0000000142F02F60
void* sub_0000000142F0DB10(void*);   // 0x0000000142F0DB10
void* sub_0000000142F0DB40(void*);   // 0x0000000142F0DB40
void* sub_0000000142F0DFD0(void*);   // 0x0000000142F0DFD0
void* sub_0000000142F0E010(void*);   // 0x0000000142F0E010
void* sub_0000000142F0E050(void*);   // 0x0000000142F0E050
void* sub_0000000142F0E460(void*);   // 0x0000000142F0E460
void* sub_0000000142F0E510(Object_142F0E510*);   // 0x0000000142F0E510

// 0x0000000142F02070
void* sub_0000000142F02070(Object_142F02070* pArg1)
{
    VectorConstructorIterator(&pArg1->n00, 672, 32, (void(*)(void*))sub_0000000142F0E510);
    pArg1->p5400 = nullptr;
    sub_0000000142F0DB10(&pArg1->n5408);
    void* pLocal1 = &pArg1->n5820;
    sub_0000000140548280(pLocal1, 0);
    sub_0000000142F0DB40(&pArg1->n5830);
    sub_0000000142F0E460(&pArg1->n5948);
    sub_0000000142F0E510((Object_142F0E510*)(&pArg1->n5A20));
    sub_0000000142F0E510((Object_142F0E510*)(&pArg1->n5CC0));
    pArg1->p5F60 = nullptr;
    pArg1->n5F68 = 0;
    sub_0000000142F0E050(&pArg1->n5F70);
    sub_0000000142F0DFD0(&pArg1->n5F90);
    sub_0000000142F0E010(&pArg1->n5FB0);
    sub_0000000142F02F60(pArg1);
    return pArg1;
}
