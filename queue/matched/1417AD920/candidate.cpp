// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1417AD920;
struct Object_1417AD920_1;
struct Object_1417AD920_1
{
    char _unk0x00[0xD8];
};
struct Object_1417AD920
{
    Object_1417AD920_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_00000001417A51E0(void*, void*, unsigned char);   // 0x00000001417A51E0
void* sub_00000001417A5690(void*, void*, void*, unsigned char);   // 0x00000001417A5690
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001417ACDF0(void*);   // 0x00000001417ACDF0

// 0x00000001417AD920
void sub_00000001417AD920(Object_1417AD920* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001417A5690(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001417A51E0(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_00000001417ACDF0(pArg1);
}
