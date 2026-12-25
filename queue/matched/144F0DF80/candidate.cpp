// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144F0DF80;
struct Object_144F0DF80
{
    char _unk0x00[0x50];
    unsigned char n50;                      // 0x50
};

bool sub_0000000143C746A0(void*, void*);   // 0x0000000143C746A0
void* sub_0000000144F0EF80(void*, void*);   // 0x0000000144F0EF80

// 0x0000000144F0DF80
bool sub_0000000144F0DF80(Object_144F0DF80* pArg1)
{
    Object_144F0DF80* pLocal1 = pArg1;
    void* pLocal2;
    return sub_0000000143C746A0(&pArg1->n50, sub_0000000144F0EF80(pLocal1, &pLocal2));
}
