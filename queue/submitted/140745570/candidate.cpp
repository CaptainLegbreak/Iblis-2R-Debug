// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14038FF10;
struct Object_1407491F0;
struct Object_14038FF10
{
    void* p00;                              // 0x00
    char _unk0x08[0x170];
    unsigned char n178;                     // 0x178
};

extern char g_0000000145C89108[];   // 0x0000000145C89108
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
bool GetVisible(Object_14038FF10*);   // 0x000000014038FF10
void sub_00000001407491F0(Object_1407491F0*);   // 0x00000001407491F0
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0

// 0x0000000140745570
void sub_0000000140745570(Object_14038FF10* pArg1)
{
    pArg1->p00 = g_0000000145C89108;
    if (GetVisible(pArg1))
        sub_00000001407491F0((Object_1407491F0*)pArg1);
    VectorDestructorIterator((long long)(&pArg1->n178), 40, 5, (void(*)(void*))(void*)FreeBuffer);
    sub_00000001415B5CC0(pArg1);
}
