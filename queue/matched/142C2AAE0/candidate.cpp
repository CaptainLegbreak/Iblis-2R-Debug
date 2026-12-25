// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C2AAE0;
struct Object_142C2AAE0_1;
struct Object_142C2AAE0_1
{
    char _unk0x00[0xB8];
    unsigned char nB8;                      // 0xB8
    char _unk0xB9[0x7];
};
struct Object_142C2AAE0
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_000000014052EE80(void*);   // 0x000000014052EE80
void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
float sub_00000001412CE360(void*);   // 0x00000001412CE360
void* sub_00000001413D2AE0(void*);   // 0x00000001413D2AE0
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000142CF4900(void*, void*);   // 0x0000000142CF4900

// 0x0000000142C2AAE0
void sub_0000000142C2AAE0(Object_142C2AAE0* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_142C2AAE0_1 tLocal2;
    sub_000000014052EE80(&tLocal2);
    tLocal2.nB8 = 0;
    sub_0000000142CF4900(pLocal1, &tLocal2);
    sub_00000001412CE360(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001413D2AE0(&pArg1->n48);
}
