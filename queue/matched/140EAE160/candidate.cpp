// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140EAE160;
struct Object_140EAE160_1;
struct Object_140EAE160_1
{
    void* p00;                              // 0x00
    char _unk0x08[0x10];
    void* p18;                              // 0x18
    char _unk0x20[0x8];
    short n28;                              // 0x28
    char _unk0x2A[0x6];
    unsigned short n30;                     // 0x30
};
struct Object_140EAE160
{
    unsigned short n00;                     // 0x00
    short _unk0x02;
    int _unk0x04;
    void* _unk0x08[1];
};

void sub_00000001409A5220(void*, int, int);   // 0x00000001409A5220
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000140BC9360(void*, void*);   // 0x0000000140BC9360

// 0x0000000140EAE160
void sub_0000000140EAE160(void* pArg1, Object_140EAE160_1* pArg2)
{
    Object_140EAE160 tLocal1;
    if (pArg2->n28 == 378 && (tLocal1.n00 = pArg2->n30) == 303)
        sub_00000001409A5220(sub_0000000140BC9360(pArg2->p00, pArg2->p18), 31, 0);
}
