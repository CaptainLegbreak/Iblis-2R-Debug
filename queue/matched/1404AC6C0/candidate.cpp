// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1404AC6C0;
struct Object_1404AC6C0_1;
struct Object_1404AC6C0_1
{
    char _unk0x00[0x70];
};
struct Object_1404AC6C0
{
    Object_1404AC6C0_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_00000001404AA200(void*, void*, unsigned char);   // 0x00000001404AA200
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001404AA260(void*, void*, void*, unsigned char);   // 0x00000001404AA260
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001404AC480(void*);   // 0x00000001404AC480

// 0x00000001404AC6C0
void sub_00000001404AC6C0(Object_1404AC6C0* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001404AA260(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001404AA200(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_00000001404AC480(pArg1);
}
