// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417C7E90;
struct Object_1417C7E90_1;
struct Object_1417C7E90_1
{
    char _unk0x00[0xBA0];
};
struct Object_1417C7E90
{
    char _unk0x00[0x48];
    unsigned char n48;                      // 0x48
};

void* sub_0000000141079F10(void*, int);   // 0x0000000141079F10
void* sub_00000001417C97A0(void*);   // 0x00000001417C97A0
void sub_00000001417CA190(void*);   // 0x00000001417CA190
void* sub_00000001417CCF90(void*);   // 0x00000001417CCF90
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001417CDE10(void*, void*);   // 0x00000001417CDE10

// 0x00000001417C7E90
void sub_00000001417C7E90(Object_1417C7E90* pArg1, int nArg2)
{
    void* pLocal1 = &pArg1->n48;
    Object_1417C7E90_1 tLocal2;
    sub_00000001417C97A0(&tLocal2);
    sub_00000001417CDE10(pLocal1, &tLocal2);
    sub_00000001417CA190(&tLocal2);
    sub_0000000141079F10(pArg1, nArg2);
    sub_00000001417CCF90(&pArg1->n48);
}
