// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038FF10;
struct Object_14038FF10
{
    void* p00;                              // 0x00
    char _unk0x08[0x1A8];
    unsigned char n1B0;                     // 0x1B0
    char _unk0x1B1[0x2A7];
    unsigned char n458;                     // 0x458
    char _unk0x459[0x1F];
    unsigned char n478;                     // 0x478
};

extern char g_0000000145C72D28[];   // 0x0000000145C72D28
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513140(void*);   // 0x0000000140513140
void sub_0000000140536DD0(unsigned char);   // 0x0000000140536DD0
// iblis: differs the function keeps parameters of other sizes
void sub_00000001406B7440(void*);   // 0x00000001406B7440
void sub_00000001406B7460(void*);   // 0x00000001406B7460
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0

// 0x00000001406B38C0
float sub_00000001406B38C0(Object_14038FF10* pArg1)
{
    pArg1->p00 = g_0000000145C72D28;
    if (sub_000000014038FF10(pArg1))
    {
        sub_0000000140513140(sub_0000000140512880());
        sub_0000000140536DD0(0);
    }
    sub_00000001406B7440(&pArg1->n478);
    sub_00000001406B7460(&pArg1->n458);
    VectorDestructorIterator(&pArg1->n1B0, 40, 16, (void(*)(void*))(void*)FreeBuffer);
    return sub_00000001415B5CC0(pArg1);
}
