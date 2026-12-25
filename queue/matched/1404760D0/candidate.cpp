// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404760D0;
struct Object_1404760D0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    unsigned char n18;                      // 0x18
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_0000000140473D40(void*);   // 0x0000000140473D40
void* sub_0000000140476A80(void*, void*);   // 0x0000000140476A80
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001404760D0
void* sub_00000001404760D0(Object_1404760D0* pArg1, void* pArg2)
{
    pArg1->n18 = 1;
    void* pLocal1 = sub_0000000140335550((void*)24, &pArg1->n00);
    void* pLocal2 = sub_0000000140473D40(pArg2);
    sub_0000000140476A80(pLocal1, pLocal2);
    return pArg1;
}
