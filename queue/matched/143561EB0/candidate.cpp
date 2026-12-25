// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143561EB0;
struct Object_143561EB0_1;
struct Object_143561EB0_2;
struct ReadGuard_140782640;
struct ReadWriteLock_140782640;
struct Object_143561EB0_2
{
    char _unk0x00[0x18];
    int n18;                                // 0x18
};
struct Object_143561EB0_1
{
    Object_143561EB0* p00;                  // 0x00
    char _unk0x08[0x8];
    unsigned char n10;                      // 0x10
    char _unk0x11[0x3F7];
    unsigned char n408;                     // 0x408
    char _unk0x409[0x2F];
    int n438;                               // 0x438
};
struct Object_143561EB0
{
    char _unk0x00[0x2A8];
    unsigned char n2A8;                     // 0x2A8
};
struct ReadGuard_140782640
{
    ReadGuard_140782640(ReadWriteLock_140782640*);   // 0x0000000140344DB0
};

void sub_0000000140345650(void*);   // 0x0000000140345650
void sub_0000000143532BF0(void*, void*, void*, float);   // 0x0000000143532BF0
void sub_0000000143561F70(void*);   // 0x0000000143561F70
bool sub_0000000143563050(void*);   // 0x0000000143563050
void sub_0000000143586BC0(void*, int, int);   // 0x0000000143586BC0

// 0x0000000143561EB0
void sub_0000000143561EB0(Object_143561EB0_1* pArg1, Object_143561EB0_2* pArg2, int nArg3)
{
    if (!sub_0000000143563050(&nArg3))
        sub_0000000143532BF0(&pArg1->p00->n2A8, (void*)"download.requests.failed", (void*)1, 1.0f);
    void* pLocal1;
    ((ReadGuard_140782640*)(&pLocal1))->ReadGuard_140782640::ReadGuard_140782640((ReadWriteLock_140782640*)(&pArg1->n408));
    --pArg1->n438;
    sub_0000000143586BC0(&pArg1->n10, pArg2->n18, nArg3);
    sub_0000000143561F70(pArg1);
    sub_0000000140345650(&pLocal1);
}
