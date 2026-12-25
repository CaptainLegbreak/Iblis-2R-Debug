// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1419BB870;
struct Object_1419C1400;
struct Object_1419BB870
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
    char _unk0x51[0x3B];
    int n8C;                                // 0x8C
    int n90;                                // 0x90
};

void sub_00000001419B89B0(void*, unsigned char);   // 0x00000001419B89B0
void* sub_00000001419B8A00(void*);   // 0x00000001419B8A00
void sub_00000001419BC0E0(void*);   // 0x00000001419BC0E0
void* sub_00000001419C1400(Object_1419C1400*);   // 0x00000001419C1400
void sub_00000001419C14B0(void*);   // 0x00000001419C14B0

// 0x00000001419BB870
void sub_00000001419BB870(Object_1419BB870* pArg1)
{
    sub_00000001419B8A00(&pArg1->n50);
    if (pArg1->n8C == 94)
    {
        sub_00000001419C1400((Object_1419C1400*)(&pArg1->n50));
        sub_00000001419C14B0(pArg1);
    }
    if (pArg1->n90 & 0x20000000 && pArg1->n8C == 93)
    {
        void* pLocal1 = &pArg1->n50;
        sub_00000001419B89B0(pLocal1, 93);
        sub_00000001419C14B0(pArg1);
    }
    sub_00000001419BC0E0(pArg1);
}
