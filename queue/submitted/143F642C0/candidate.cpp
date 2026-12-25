// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_14038FF10
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0xB37];
    unsigned char nCA0;                     // 0xCA0
};

extern char g_00000001489CBE60[];   // 0x00000001489CBE60
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
bool sub_000000014038FF10(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140512880();   // 0x0000000140512880
void sub_0000000140513140(void*);   // 0x0000000140513140
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0
void sub_0000000143F68D30(void*);   // 0x0000000143F68D30
float sub_0000000143F68D50(void*);   // 0x0000000143F68D50

// 0x0000000143F642C0
float sub_0000000143F642C0(Object_14038FF10* pArg1)
{
    pArg1->p00 = g_00000001489CBE60;
    if (sub_000000014038FF10(pArg1))
        sub_0000000140513140(sub_0000000140512880());
    sub_0000000143F68D30(&pArg1->nCA0);
    VectorDestructorIterator(&pArg1->n168, 400, 7, (void(*)(void*))sub_0000000143F68D50);
    return sub_00000001415B5CC0(pArg1);
}
