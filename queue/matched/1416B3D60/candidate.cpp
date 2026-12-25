// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_140356B90;
struct Object_1415E6640;
struct Object_14169A540;
struct Object_1416B6CA0;
struct Object_1416B6CA0
{
    void* p00;                              // 0x00
    char _unk0x08[0xB80];
    unsigned char nB88;                     // 0xB88
    char _unk0xB89[0x3D7];
    unsigned char nF60;                     // 0xF60
    char _unk0xF61[0x11F];
    unsigned char n1080;                    // 0x1080
    char _unk0x1081[0x271F];
    unsigned char n37A0;                    // 0x37A0
};

extern char g_0000000145FC65A0[];   // 0x0000000145FC65A0
extern Object_1416B6CA0* g_000000014ABD7380;   // 0x000000014ABD7380
void FreeBuffer(Buffer&);   // 0x0000000140335510
void VectorDestructorIterator(long long, long long, long long, void(*)(void*));   // 0x000000014033B9D0
void sub_0000000140356B90(Object_140356B90*);   // 0x0000000140356B90
float sub_0000000140743EA0(Object_1415E6640*);   // 0x0000000140743EA0
void sub_000000014169A540(Object_14169A540*);   // 0x000000014169A540

// 0x00000001416B3D60
void sub_00000001416B3D60(Object_1416B6CA0* pArg1)
{
    pArg1->p00 = g_0000000145FC65A0;
    if (g_000000014ABD7380 == pArg1)
        g_000000014ABD7380 = nullptr;
    FreeBuffer(*(Buffer*)(&pArg1->n37A0));
    VectorDestructorIterator((long long)(&pArg1->n1080), 40, 250, (void(*)(void*))(void*)FreeBuffer);
    sub_0000000140356B90((Object_140356B90*)(&pArg1->nF60));
    sub_000000014169A540((Object_14169A540*)(&pArg1->nB88));
    sub_0000000140743EA0((Object_1415E6640*)pArg1);
}
