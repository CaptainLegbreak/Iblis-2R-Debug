// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1405F8120;
struct Object_1404F7CF0;
struct Object_1404F7CF0
{
    long long _unk0x00[5];
};

void sub_00000001405F8120(Object_1405F8120*);   // 0x00000001405F8120
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001404F7CF0
void Handle_SCMD_PRESETTALK(void* pArg1)
{
    Object_1404F7CF0 tLocal1;
    memcpy(&tLocal1, pArg1, 40);
    int nLocal2 = 0;
    for (; nLocal2 < 8; ++nLocal2)
    {
    }
    sub_00000001405F8120((Object_1405F8120*)(&tLocal1));
}
