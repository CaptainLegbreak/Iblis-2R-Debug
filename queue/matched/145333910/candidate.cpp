// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145333280;
struct Object_145333280
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2(void*);
};

extern Object_145333280* g_000000014B89C070;   // 0x000000014B89C070
extern unsigned char g_000000014B89C078;   // 0x000000014B89C078
extern unsigned char g_000000014B89C079;   // 0x000000014B89C079
int sub_00000001417D5050(void*, ...);   // 0x00000001417D5050
void sub_00000001453336E0(int);   // 0x00000001453336E0
void* sub_0000000145333A20();   // 0x0000000145333A20
int sub_0000000145333F00(void*);   // 0x0000000145333F00
// iblis: differs the records it takes are written out in this unit
bool sub_0000000145334890();   // 0x0000000145334890
// iblis: differs the records it takes are written out in this unit
void sub_0000000145334AF0(unsigned char, int);   // 0x0000000145334AF0
void* sub_0000000145335860();   // 0x0000000145335860

// 0x0000000145333910
int sub_0000000145333910(void* pArg1)
{
    int nLocal1 = 0;
    sub_00000001417D5050((void*)"Waiting for server start notification\n");
    while (!*(volatile bool*)&g_000000014B89C079)
    {
        void* pLocal2 = sub_0000000145335860();
        if (pLocal2)
            g_000000014B89C070->Slot2(pLocal2);
        if (!*(volatile bool*)&g_000000014B89C078)
        {
            sub_00000001453336E0(1000);
            continue;
        }
        g_000000014B89C078 = 0;
        if (!sub_0000000145334890())
        {
            sub_00000001417D5050((void*)"Error sending hello message\n");
            sub_0000000145334AF0(2, 0);
            continue;
        }
        void* pLocal3 = sub_0000000145333A20();
        if (!pLocal3)
        {
            sub_00000001417D5050((void*)"Received reset while waiting for core\n");
            continue;
        }
        nLocal1 = sub_0000000145333F00(pLocal3);
        sub_0000000145334AF0(1, nLocal1);
    }
    sub_00000001417D5050((void*)"Main thread exiting with status %u\n", nLocal1);
    return nLocal1;
}
