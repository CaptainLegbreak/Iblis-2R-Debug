// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140356B90;
struct Object_14161CFD0;
struct Object_14161CFD0
{
    void* p00;                              // 0x00
    char _unk0x08[0x550];
    unsigned char n558;                     // 0x558
    char _unk0x559[0x34F];
    unsigned char n8A8;                     // 0x8A8
    char _unk0x8A9[0x12F];
    unsigned char n9D8;                     // 0x9D8
    char _unk0x9D9[0x27];
    unsigned char nA00;                     // 0xA00
    char _unk0xA01[0x47];
    unsigned char nA48;                     // 0xA48
};

extern char g_0000000145FACF80[];   // 0x0000000145FACF80
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(void*, unsigned long long, unsigned long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
float sub_00000001415E6640(void*);   // 0x00000001415E6640
// iblis: differs this caller does not show the class behind the pointer

// 0x000000014161CFD0
float sub_000000014161CFD0(Object_14161CFD0* pArg1)
{
    pArg1->p00 = g_0000000145FACF80;
    FreeBuffer(*(Buffer*)(&pArg1->nA48));
    FreeBuffer(*(Buffer*)(&pArg1->nA00));
    FreeBuffer(*(Buffer*)(&pArg1->n9D8));
    sub_0000000140356B90((Object_140356B90*)(&pArg1->n8A8));
    VectorDestructorIterator(&pArg1->n558, 40, 16, (void(*)(void*))(void*)FreeBuffer);
    return sub_00000001415E6640(pArg1);
}
