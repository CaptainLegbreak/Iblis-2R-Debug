// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1431153F0;
struct Object_1431153F0_1;
struct Object_1431153F0_1
{
    char _unk0x00[0x348];
    unsigned char n348;                     // 0x348
};
struct Object_1431153F0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void sub_00000001430C18B0(void*, void*);   // 0x00000001430C18B0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000143108660(void*);   // 0x0000000143108660

// 0x00000001431153F0
void sub_00000001431153F0(Object_1431153F0* pArg1, Object_1431153F0_1* pArg2)
{
    void* pLocal1 = sub_0000000143108660(&pArg1->n28);
    sub_00000001430C18B0(pLocal1, &pArg2->n348);
}
