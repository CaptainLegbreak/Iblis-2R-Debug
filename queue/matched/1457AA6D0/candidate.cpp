// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457AA6D0;
struct Object_1457AA6D0
{
    unsigned int n00;                       // 0x00
    char _unk0x04[0x4];
    unsigned char n08;                      // 0x08
};

void sub_00000001457AABF0(void*, void*);   // 0x00000001457AABF0
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001457AB120(void*);   // 0x00000001457AB120

// 0x00000001457AA6D0
unsigned char sub_00000001457AA6D0(Object_1457AA6D0* pArg1, void* pArg2)
{
    if (pArg1->n00 != 0 && (unsigned long long)sub_00000001457AB120(&pArg1->n08) >= (unsigned long long)pArg1->n00)
        return 0;
    void* pLocal1 = &pArg1->n08;
    sub_00000001457AABF0(pLocal1, pArg2);
    return 1;
}
