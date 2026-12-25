// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct D2StatListStrc;
struct Object_140BC90F0;
struct Object_140BC90F0_1;
struct Object_140BC90F0_2;
struct Object_140BC90F0_3;
struct Object_140BC90F0_4;
struct Object_140BC90F0_5;
struct Object_140BC90F0_5
{
    char _unk0x00[0x100];
};
struct Object_140BC90F0_4
{
    char _unk0x00[0x80];
};
struct Object_140BC90F0_3
{
    char _unk0x00[0x80];
};
struct Object_140BC90F0_2
{
    void* _unk0x00[20];
};
struct Object_140BC90F0_1
{
    char _unk0x00[0x106];
    unsigned char n106;                     // 0x106
};
struct Object_140BC90F0
{
    Object_140BC90F0_1** p00;               // 0x00
    void** p08;                             // 0x08
};

void* sub_0000000140339760(void*);   // 0x0000000140339760
void sub_000000014033A5D0(void*);   // 0x000000014033A5D0
// iblis: differs a destructor, called for a part of the object
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
int sub_0000000140381040(void*, void*, ...);   // 0x0000000140381040
int STATLIST_GetStatValue(unsigned char, D2StatListStrc*, int, unsigned short);   // 0x00000001409162E0
void* sub_0000000140BC6EB0(void*, void*);   // 0x0000000140BC6EB0
void sub_0000000140BC71D0(void*, void*, void*, int);   // 0x0000000140BC71D0
void* sub_0000000140BC7290(void*, void*, void*, void*);   // 0x0000000140BC7290
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140BC90F0
void sub_0000000140BC90F0(Object_140BC90F0* pArg1, D2StatListStrc* pArg2)
{
    int nLocal1 = STATLIST_GetStatValue((*pArg1->p00)->n106, pArg2, 74, 0);
    Object_140BC90F0_2 tLocal2;
    sub_0000000140339760(&tLocal2);
    sub_0000000140BC6EB0(*pArg1->p08, &tLocal2);
    Object_140BC90F0_3 tLocal3;
    Object_140BC90F0_4 tLocal4;
    sub_0000000140BC7290(*pArg1->p00, pArg2, &tLocal3, &tLocal4);
    Object_140BC90F0_5 tLocal5;
    sub_0000000140381040(&tLocal5, (void*)"POISON: %s takes %d poison damage from %s %s", sub_000000014033DC20(&tLocal2), nLocal1, &tLocal3, &tLocal4);
    sub_0000000140BC71D0(*pArg1->p00, nullptr, &tLocal5, 4);
    sub_000000014033A5D0(&tLocal2);
}
