// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140A0AA00;
struct Object_140A0AA00
{
    char _unk0x00[0x30];
    int n30;                                // 0x30
};

void* sub_000000014090D9B0(void*);   // 0x000000014090D9B0
void sub_0000000140A0A230(unsigned char, void*, void*, int, int, int);   // 0x0000000140A0A230
// iblis: differs this caller does not show the class behind the pointer
void sub_0000000140A0AB00(void*);   // 0x0000000140A0AB00
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140A0AA00
void sub_0000000140A0AA00(unsigned char nArg1, void* pArg2)
{
    Object_140A0AA00* pLocal1 = (Object_140A0AA00*)sub_000000014090D9B0(pArg2);
    pLocal1->n30 = 0;
    sub_0000000140A0AB00(pLocal1);
    sub_0000000140A0A230(nArg1, pArg2, nullptr, 2, 0, 0);
}
