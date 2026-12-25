// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142DA0060;
struct Object_142DA0060_1;
struct Object_142DA0060_1
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    int n10;                                // 0x10
};
struct Object_142DA0060
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
    char _unk0x09[0xF];
    unsigned char n18;                      // 0x18
};

int sub_0000000141A5D650(void*);   // 0x0000000141A5D650
void sub_0000000141C9A000(void*, int);   // 0x0000000141C9A000
bool sub_0000000142DAC650(void*, void*);   // 0x0000000142DAC650
void* sub_0000000142DACF30(void*, void*);   // 0x0000000142DACF30
void* sub_0000000142DD46C0(void*, void*);   // 0x0000000142DD46C0
void* sub_0000000142DE4820(void*, void*);   // 0x0000000142DE4820
void* sub_0000000142DE7E90(void*, void*);   // 0x0000000142DE7E90
void* sub_0000000142DE8E90(void*);   // 0x0000000142DE8E90

// 0x0000000142DA0060
void* sub_0000000142DA0060(Object_142DA0060* pArg1, Object_142DA0060_1* pArg2)
{
    void* pLocal1 = sub_0000000142DE8E90(&pArg1->n08);
    int nLocal2 = pArg2->n10;
    sub_0000000141C9A000(pLocal1, nLocal2);
    void* pLocal3;
    sub_0000000142DD46C0(&pLocal3, pArg1);
    if (sub_0000000142DAC650(&pArg2->n00, nullptr))
        sub_0000000142DACF30(&pLocal3, &pArg2->n00);
    void* pLocal4 = &pArg1->n18;
    return sub_0000000142DE4820(sub_0000000142DE7E90(pLocal4, (void*)(unsigned long long)(unsigned int)sub_0000000141A5D650(&pArg2->n10)), nullptr);
}
