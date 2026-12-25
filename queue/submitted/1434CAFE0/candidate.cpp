// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1434CAFE0;
struct Object_1434CAFE0
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
};

extern char g_0000000148205B60[];   // 0x0000000148205B60
void* sub_00000001434A7EE0(void*, int);   // 0x00000001434A7EE0
// iblis: differs its result is used here
int sub_00000001434A8370(void*);   // 0x00000001434A8370
void sub_00000001434CB6F0(void*, int);   // 0x00000001434CB6F0
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001434CAFE0
void* sub_00000001434CAFE0(Object_1434CAFE0* pArg1, int nArg2, void* pArg3)
{
    sub_00000001434A7EE0(pArg1, sub_00000001434A8370(pArg3) + 0x4EEEEEA);
    pArg1->p00 = g_0000000148205B60;
    pArg1->p18 = pArg3;
    sub_00000001434CB6F0(pArg1, nArg2);
    return pArg1;
}
