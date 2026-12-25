// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14146F4E0;
struct Object_14146F4E0
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void sub_0000000141119480(void*);   // 0x0000000141119480
void* sub_0000000141119D00(void*);   // 0x0000000141119D00
void* sub_000000014146DEA0(void*, void*);   // 0x000000014146DEA0
void* sub_0000000141472EA0(void*);   // 0x0000000141472EA0

// 0x000000014146F4E0
void sub_000000014146F4E0(Object_14146F4E0* pArg1, void* pArg2)
{
    sub_0000000141119480(pArg1);
    void* pLocal1 = sub_0000000141119D00(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)24, pLocal1);
    void* pLocal3 = sub_0000000141472EA0(pArg2);
    sub_000000014146DEA0(pLocal2, pLocal3);
    pArg1->n40 = 1;
}
