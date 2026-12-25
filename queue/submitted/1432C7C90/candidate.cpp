// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1432C7C90;
struct Object_1432C7C90
{
    void* p00;                              // 0x00
    char _unk0x08[0xB8];
    unsigned char nC0;                      // 0xC0
    char _unk0xC1[0x1AF];
    unsigned char n270;                     // 0x270
    char _unk0x271[0x17];
    unsigned char n288;                     // 0x288
};

extern char g_0000000148197290[];   // 0x0000000148197290
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001432802A0(void*);   // 0x00000001432802A0
void sub_00000001432C7E00(void*);   // 0x00000001432C7E00
void sub_00000001432CAEB0(void*);   // 0x00000001432CAEB0
void sub_00000001432CAEF0(void*);   // 0x00000001432CAEF0
void sub_00000001432CAF70(void*);   // 0x00000001432CAF70

// 0x00000001432C7C90
void sub_00000001432C7C90(Object_1432C7C90* pArg1)
{
    pArg1->p00 = g_0000000148197290;
    sub_00000001432C7E00(pArg1);
    sub_00000001432CAF70(&pArg1->n288);
    sub_00000001432CAEB0(&pArg1->n270);
    VectorDestructorIterator(&pArg1->nC0, 48, 9, (void(*)(void*))sub_00000001432CAEF0);
    sub_00000001432802A0(pArg1);
}
