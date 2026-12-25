// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143F4B0A0;
struct Object_143F4B0A0
{
    void* p00;                              // 0x00
    char _unk0x08[0x188];
    unsigned char n190;                     // 0x190
    char _unk0x191[0x13F];
    unsigned char n2D0;                     // 0x2D0
    char _unk0x2D1[0x13F];
    unsigned char n410;                     // 0x410
    char _unk0x411[0x13F];
    unsigned char n550;                     // 0x550
    char _unk0x551[0x13F];
    unsigned char n690;                     // 0x690
    char _unk0x691[0x207];
    unsigned char n898;                     // 0x898
};

extern char g_00000001489C6730[];   // 0x00000001489C6730
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
float sub_00000001415B5CC0(void*);   // 0x00000001415B5CC0

// 0x0000000143F4B0A0
float sub_0000000143F4B0A0(Object_143F4B0A0* pArg1)
{
    pArg1->p00 = g_00000001489C6730;
    FreeBuffer(*(Buffer*)(&pArg1->n898));
    VectorDestructorIterator(&pArg1->n690, 40, 8, (void(*)(void*))(void*)FreeBuffer);
    VectorDestructorIterator(&pArg1->n550, 40, 8, (void(*)(void*))(void*)FreeBuffer);
    VectorDestructorIterator(&pArg1->n410, 40, 8, (void(*)(void*))(void*)FreeBuffer);
    VectorDestructorIterator(&pArg1->n2D0, 40, 8, (void(*)(void*))(void*)FreeBuffer);
    VectorDestructorIterator(&pArg1->n190, 40, 8, (void(*)(void*))(void*)FreeBuffer);
    return sub_00000001415B5CC0(pArg1);
}
