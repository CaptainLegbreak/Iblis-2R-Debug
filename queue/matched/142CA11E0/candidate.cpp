// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142CA11E0;
struct Object_142CA11E0
{
    void* p00;                              // 0x00
    unsigned char n08;                      // 0x08
    char _unk0x09[0x67];
    unsigned char n70;                      // 0x70
    char _unk0x71[0x57];
    unsigned char nC8;                      // 0xC8
    char _unk0xC9[0x7F];
    unsigned char n148;                     // 0x148
    char _unk0x149[0x97];
    unsigned char n1E0;                     // 0x1E0
};

extern char g_00000001479BD818[];   // 0x00000001479BD818
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_00000001410668D0(void*);   // 0x00000001410668D0
void sub_0000000142B6E870(void*);   // 0x0000000142B6E870
void sub_0000000142B6E9B0(void*);   // 0x0000000142B6E9B0
void sub_0000000142C9FEA0(void*);   // 0x0000000142C9FEA0
void sub_000000014327BFC0(void*);   // 0x000000014327BFC0
int sub_000000014327C720(void*);   // 0x000000014327C720

// 0x0000000142CA11E0
void sub_0000000142CA11E0(Object_142CA11E0* pArg1)
{
    pArg1->p00 = g_00000001479BD818;
    sub_00000001410668D0(&pArg1->n1E0);
    VectorDestructorIterator(&pArg1->n148, 8, 8, (void(*)(void*))sub_0000000142B6E870);
    VectorDestructorIterator(&pArg1->nC8, 16, 8, (void(*)(void*))sub_0000000142B6E9B0);
    sub_000000014327C720(&pArg1->n70);
    sub_000000014327BFC0(&pArg1->n08);
    sub_0000000142C9FEA0(pArg1);
}
