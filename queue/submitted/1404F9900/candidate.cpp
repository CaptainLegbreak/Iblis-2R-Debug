// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1404F9900;
struct Object_1404F9900
{
    long long _unk0x00[2];
};

void sub_000000014049FD50(void*);   // 0x000000014049FD50
extern "C" void* memcpy(void*, const void*, unsigned long long);

// 0x00000001404F9900
void Handle_SCMD_SYNCHDEADBODY(void* pArg1)
{
    Object_1404F9900 tLocal1;
    memcpy(&tLocal1, pArg1, 10);
    sub_000000014049FD50(&tLocal1);
}
