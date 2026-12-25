// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_141584F40;
struct Object_141584F40
{
    char _unk0x00[0x10];
    unsigned char n10;                      // 0x10
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000141583890(void*, void*);   // 0x0000000141583890
void* sub_0000000141586A90(void*);   // 0x0000000141586A90
void sub_000000014158B100(void*);   // 0x000000014158B100
void* sub_000000014158B4F0(void*);   // 0x000000014158B4F0

// 0x0000000141584F40
void sub_0000000141584F40(Object_141584F40* pArg1, void* pArg2)
{
    sub_000000014158B100(pArg1);
    void* pLocal1 = sub_000000014158B4F0(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)8, pLocal1);
    void* pLocal3 = sub_0000000141586A90(pArg2);
    sub_0000000141583890(pLocal2, pLocal3);
    pArg1->n10 = 1;
}
