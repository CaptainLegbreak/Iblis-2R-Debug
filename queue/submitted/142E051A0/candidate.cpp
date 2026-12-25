// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142E051A0;
struct Object_142E051A0
{
    int n00;                                // 0x00
    char _unk0x04[0xC08C];
    unsigned char nC090;                    // 0xC090
};

void* sub_0000000140AB55A0(void*, void*, void*);   // 0x0000000140AB55A0
int sub_000000014141D630();   // 0x000000014141D630
void* sub_000000014141EB60(void*);   // 0x000000014141EB60
void* sub_000000014141EF80(void*);   // 0x000000014141EF80
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000142E051A0
void sub_0000000142E051A0(Object_142E051A0* pArg1)
{
    int nLocal1 = sub_000000014141D630();
    void* pLocal2 = sub_000000014141EF80(&pArg1->nC090);
    void* pLocal3 = sub_000000014141EB60(&pArg1->nC090);
    sub_0000000140AB55A0(pLocal3, pLocal2, &nLocal1);
    pArg1->n00 = 0x400;
}
