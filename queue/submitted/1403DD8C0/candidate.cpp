// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1403DD8C0;
struct Object_1403DD8C0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140354340(void*);   // 0x0000000140354340
void* sub_00000001403CE130(void*, void*);   // 0x00000001403CE130

// 0x00000001403DD8C0
unsigned char sub_00000001403DD8C0(Object_1403DD8C0* pArg1)
{
    void* pLocal1 = &pArg1->n20;
    void* pLocal2 = sub_0000000140335550((void*)16, sub_00000001403CE130(pLocal1, (void*)1));
    sub_0000000140354340(pLocal2);
    return 1;
}
