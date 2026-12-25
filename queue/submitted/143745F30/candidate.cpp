// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143745F30;
struct Object_143745F30
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000143745F90(void*);   // 0x0000000143745F90
void* sub_0000000143745FA0(void*);   // 0x0000000143745FA0
void* sub_0000000143748110(void*, unsigned char, void*);   // 0x0000000143748110

// 0x0000000143745F30
void* sub_0000000143745F30(void* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143748110(pArg1, *(unsigned char*)sub_0000000143745F90(pArg2), &((Object_143745F30*)sub_0000000143745FA0(pArg3))->n00);
    return pArg1;
}
