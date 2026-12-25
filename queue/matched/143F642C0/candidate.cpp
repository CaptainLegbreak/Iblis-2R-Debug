// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14038FF10;
struct Object_140513140;
struct Object_1415B5CC0;
struct Object_143F68D50;
struct Object_14038FF10
{
    void* p00;                              // 0x00
    char _unk0x08[0x160];
    unsigned char n168;                     // 0x168
    char _unk0x169[0xB37];
    unsigned char nCA0;                     // 0xCA0
};
struct Object_140513140
{
    void sub_0000000140513140();   // 0x0000000140513140
};

extern char g_00000001489CBE60[];   // 0x00000001489CBE60
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
bool GetVisible(Object_14038FF10*);   // 0x000000014038FF10
void* sub_0000000140512880();   // 0x0000000140512880
float sub_00000001415B5CC0(Object_1415B5CC0*);   // 0x00000001415B5CC0
void sub_0000000143F68D30(void*);   // 0x0000000143F68D30
void sub_0000000143F68D50(Object_143F68D50*);   // 0x0000000143F68D50

// 0x0000000143F642C0
void sub_0000000143F642C0(Object_14038FF10* pArg1)
{
    pArg1->p00 = g_00000001489CBE60;
    if (GetVisible(pArg1))
        ((Object_140513140*)sub_0000000140512880())->sub_0000000140513140();
    sub_0000000143F68D30(&pArg1->nCA0);
    VectorDestructorIterator((long long)(&pArg1->n168), 400, 7, (void(*)(void*))sub_0000000143F68D50);
    sub_00000001415B5CC0((Object_1415B5CC0*)pArg1);
}
