// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144011630;
struct Object_144011630
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    int n558;                               // 0x558
    char _unk0x55C[0x4];
    unsigned char n560;                     // 0x560
    char _unk0x561[0x1B7];
    void* p718;                             // 0x718
    void* p720;                             // 0x720
};

extern char g_00000001489E8B50[];   // 0x00000001489E8B50
void* sub_00000001415E6490(void*, void*, void*);   // 0x00000001415E6490
// iblis: differs the class name of a placeholder constructor is not the function's name
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001440115A0(void*);   // 0x00000001440115A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000144011630
void* sub_0000000144011630(Object_144011630* pArg1, void* pArg2, void* pArg3)
{
    sub_00000001415E6490(pArg1, pArg2, pArg3);
    pArg1->p00 = g_00000001489E8B50;
    pArg1->n558 = 0;
    sub_00000001440115A0(&pArg1->n560);
    pArg1->p718 = nullptr;
    pArg1->p720 = nullptr;
    return pArg1;
}
