// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_143F5BFE0;
struct Object_143F5BFE0
{
    void* p00;                              // 0x00
    char _unk0x08[0xBB8];
    unsigned char nBC0;                     // 0xBC0
    char _unk0xBC1[0x2F];
    unsigned char nBF0;                     // 0xBF0
    char _unk0xBF1[0x14F];
    unsigned char nD40;                     // 0xD40
};

extern char g_00000001489C95B8[];   // 0x00000001489C95B8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
float sub_0000000140743EA0(void*);   // 0x0000000140743EA0
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001415B67F0(void*);   // 0x00000001415B67F0

// 0x0000000143F5BFE0
float sub_0000000143F5BFE0(Object_143F5BFE0* pArg1)
{
    pArg1->p00 = g_00000001489C95B8;
    sub_00000001415B67F0(&pArg1->nD40);
    VectorDestructorIterator(&pArg1->nBF0, 40, 8, (void(*)(void*))(void*)FreeBuffer);
    FreeBuffer(*(Buffer*)(&pArg1->nBC0));
    return sub_0000000140743EA0(pArg1);
}
