// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140470FD0;
struct Object_140470FD0_1;
struct Object_140470FD0_1
{
    void* _unk0x00[3];
};
struct Object_140470FD0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0xF];
    void* p10;                              // 0x10
};

void sub_000000014041E940(void*, void*);   // 0x000000014041E940
void* sub_0000000140472510(void*, void*);   // 0x0000000140472510
void* sub_00000001404744A0(void*, void*);   // 0x00000001404744A0
void sub_0000000140477180(void*);   // 0x0000000140477180
void sub_0000000140478780(void*, void*);   // 0x0000000140478780
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140470FD0
void sub_0000000140470FD0(Object_140470FD0* pArg1, void* pArg2)
{
    sub_000000014041E940(pArg1, &pArg1->n00);
    Object_140470FD0_1 tLocal1;
    void* pLocal2;
    sub_0000000140472510(&tLocal1, sub_00000001404744A0(&pLocal2, pArg1));
    sub_0000000140478780(&pArg2, pArg1->p10);
    sub_0000000140477180(&tLocal1);
}
