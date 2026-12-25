// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143992DD0;
struct Object_143992DD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x7];
    unsigned char n08;                      // 0x08
};

void* sub_0000000143848390(void*, int);   // 0x0000000143848390
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001438585E0(void*);   // 0x00000001438585E0
void* sub_000000014398E890(void*, void*, void*);   // 0x000000014398E890

// 0x0000000143992DD0
void* sub_0000000143992DD0(Object_143992DD0* pArg1, void* pArg2)
{
    if (sub_00000001438585E0(pArg1))
    {
        sub_0000000143848390(pArg2, 0);
        return pArg2;
    }
    sub_000000014398E890(&pArg1->n08, pArg2, &pArg1->n00);
    return pArg2;
}
