// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C9E9F0;
struct Object_142C9E9F0
{
    void* p00;                              // 0x00
    char _unk0x08[0x18];
    unsigned char n20;                      // 0x20
    char _unk0x21[0x8F];
    unsigned char nB0;                      // 0xB0
    char _unk0xB1[0x17];
    unsigned char nC8;                      // 0xC8
};

extern char g_00000001479BD350[];   // 0x00000001479BD350
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void sub_0000000142C9D460(void*);   // 0x0000000142C9D460
void sub_0000000142C9D520(void*);   // 0x0000000142C9D520
void sub_0000000142C9FEA0(void*);   // 0x0000000142C9FEA0
// iblis: differs a destructor, called for a part of the object

// 0x0000000142C9E9F0
void sub_0000000142C9E9F0(Object_142C9E9F0* pArg1)
{
    pArg1->p00 = g_00000001479BD350;
    sub_0000000142C9D460(&pArg1->nC8);
    VectorDestructorIterator((long long)(&pArg1->nB0), 8, 3, (void(*)(void*))sub_0000000142C9D520);
    VectorDestructorIterator((long long)(&pArg1->n20), 16, 3, (void(*)(void*))sub_0000000142B6E9B0);
    sub_0000000142C9FEA0(pArg1);
}
