// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140FEBE60;
struct Object_140FEBE60_1;
struct Object_140FEBE60_1
{
    char _unk0x00[0x201];
    unsigned char an201[1];                 // 0x201
};
struct Object_140FEBE60
{
    char _unk0x00[0x8];
    void* p08;                              // 0x08
};

void* sub_0000000140FFA480(void*);   // 0x0000000140FFA480
void* sub_0000000140FFC630(void*, void*);   // 0x0000000140FFC630

// 0x0000000140FEBE60
void* sub_0000000140FEBE60(Object_140FEBE60* pArg1, long long nArg2)
{
    pArg1->p08 = sub_0000000140FFC630(pArg1, &((Object_140FEBE60_1*)sub_0000000140FFA480(pArg1))->an201[nArg2]);
    return pArg1;
}
