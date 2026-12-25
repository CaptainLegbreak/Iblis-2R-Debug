// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144956CE0;
struct Object_144956CE0
{
    char _unk0x00[0x140];
    unsigned char n140;                     // 0x140
};

void sub_000000014497A990(void*, void*);   // 0x000000014497A990

// 0x0000000144956CE0
void sub_0000000144956CE0(Object_144956CE0* pArg1, void* pArg2)
{
    void* pLocal1 = &pArg1->n140;
    sub_000000014497A990(pLocal1, pArg2);
}
