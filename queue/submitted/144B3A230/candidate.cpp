// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

extern "C" __declspec(dllimport) int __stdcall getpeername(void*, void*, void*);
struct Object_144B3B460;
struct Object_144B3A230;
struct Object_144B3A230
{
    int n00;                            // 0x00
    int n04;                            // 0x04
    int n08;                            // 0x08
    char _unk0x0C[0x4];
    unsigned short n10;                 // 0x10
    char _unk0x12[0x7E];
};

int sub_0000000140362420(void*, void*, void*, ...);   // 0x0000000140362420
extern "C" void* memset(void*, int, unsigned long long);
bool sub_0000000144B3B460(Object_144B3B460*, void*, void*);   // 0x0000000144B3B460

// 0x0000000144B3A230
bool sub_0000000144B3A230(void* pArg1, void* pArg2, int nArg3)
{
    Object_144B3A230 tLocal1;
    tLocal1.n00 = 128;
    memset(&tLocal1.n10, 0, (long long)tLocal1.n00);
    tLocal1.n08 = getpeername(pArg1, &tLocal1.n10, &tLocal1);
    if (tLocal1.n08 == -1)
    {
        return false;
    }
    else
    {
        if (tLocal1.n10 == 2)
        {
            tLocal1.n04 = sub_0000000140362420(pArg2, (void*)(long long)nArg3, (void*)"%s", (void*)"::ffff:");
            pArg2 = &((char*)pArg2)[tLocal1.n04];
            nArg3 -= tLocal1.n04;
        }
        return sub_0000000144B3B460((Object_144B3B460*)(&tLocal1.n10), pArg2, (void*)(long long)nArg3);
    }
}
