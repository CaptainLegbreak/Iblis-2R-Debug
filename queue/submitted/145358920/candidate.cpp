// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_145358920;
struct Object_145358920_1;
struct Object_145358920
{
    int n00;                            // 0x00
    int _unk0x04;
    void* _unk0x08[6];
    int n38;                            // 0x38
    int _unk0x3C;
    void* _unk0x40[1];
    int n48;                            // 0x48
    int _unk0x4C;
};
struct Object_145358920_1
{
    char _unk0x00[0x18];
    void* p18;                          // 0x18
};

extern "C" void* memset(void*, int, unsigned long long);
void sub_0000000145355370(void*, int, void*);   // 0x0000000145355370
void* sub_000000014535C4A0(void*);   // 0x000000014535C4A0
void* sub_00000001453627C0();   // 0x00000001453627C0

// 0x0000000145358920
bool sub_0000000145358920(void* pArg1, void* pArg2)
{
    Object_145358920 tLocal1;
    memset(&tLocal1, 0, 80);
    tLocal1.n00 = 4;
    tLocal1.n38 = 0xA80;
    tLocal1.n48 |= 16;
    tLocal1.n48 |= 8;
    void* pLocal3;
    int nLocal2 = ((int (*)(int, void*, int, int, void*, void*, void*, void*, void*))((Object_145358920_1*)sub_000000014535C4A0(sub_00000001453627C0()))->p18)(0, (void*)"Microsoft Unified Security Protocol Provider", 2, 0, &tLocal1, 0, 0, pArg2, &pLocal3);
    if (nLocal2)
    {
        sub_0000000145355370(pArg1, 1, (void*)"schannel AcquireCredentialsHandle_fail");
    }
    return !nLocal2;
}
