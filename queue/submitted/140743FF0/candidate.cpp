// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_1415E6640;
struct Object_1415E6640
{
    void* p00;                              // 0x00
    char _unk0x08[0xC18];
    unsigned char nC20;                     // 0xC20
};

extern char g_0000000145C842E8[];   // 0x0000000145C842E8
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
float sub_0000000140743EA0(Object_1415E6640*);   // 0x0000000140743EA0

// 0x0000000140743FF0
void sub_0000000140743FF0(Object_1415E6640* pArg1)
{
    pArg1->p00 = g_0000000145C842E8;
    VectorDestructorIterator((long long)(&pArg1->nC20), 40, 9, (void(*)(void*))(void*)FreeBuffer);
    sub_0000000140743EA0(pArg1);
}
