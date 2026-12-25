// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419AE420;
struct Object_1419C03D0;
struct Object_1419AE420
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x1F];
    unsigned char n30;                      // 0x30
};
struct Object_1419C03D0
{
    void* _unk0x00[20];
};

void* sub_00000001419B0380(void*, void*, void*);   // 0x00000001419B0380
void* sub_00000001419B2670(void*, void*, void*, void*, int);   // 0x00000001419B2670
void sub_00000001419B4870(void*);   // 0x00000001419B4870
void* sub_00000001419BC7C0(Object_1419C03D0*);   // 0x00000001419BC7C0
void sub_00000001419C1DB0(void*, void*);   // 0x00000001419C1DB0

// 0x00000001419AE420
void sub_00000001419AE420(Object_1419AE420* pArg1, void* pArg2, void* pArg3, int nArg4)
{
    void* pLocal1 = &pArg1->n30;
    sub_00000001419B0380(pLocal1, pArg2, pArg3);
    Object_1419C03D0 tLocal2;
    sub_00000001419B2670(&tLocal2, &pArg1->n10, pArg2, pArg3, nArg4);
    void* pLocal3 = sub_00000001419BC7C0(&tLocal2);
    sub_00000001419C1DB0(pArg1, pLocal3);
    sub_00000001419B4870(&tLocal2);
}
