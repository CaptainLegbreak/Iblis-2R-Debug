// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140868560;
struct Object_140868560_1;
struct Object_140868560_1
{
    char _unk0x00[0xB8];
};
struct Object_140868560
{
    Object_140868560_1* p00;                // 0x00
    void* p08;                              // 0x08
};

void sub_00000001403669A0(void*, void*, unsigned char);   // 0x00000001403669A0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001403675F0(void*);   // 0x00000001403675F0
void* sub_00000001408679E0(void*, void*, void*, unsigned char);   // 0x00000001408679E0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000140868560
void sub_0000000140868560(Object_140868560* pArg1, void* pArg2)
{
    unsigned char nLocal1;
    sub_00000001408679E0(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], pArg2, nLocal1);
    unsigned char nLocal2;
    sub_00000001403669A0(pArg1->p00, &pArg1->p00[(long long)pArg1->p08], nLocal2);
    sub_00000001403675F0(pArg1);
}
