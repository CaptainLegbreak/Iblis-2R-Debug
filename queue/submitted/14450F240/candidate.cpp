// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14450F240;
struct Object_14450F240_1;
struct Object_14450F240
{
    int n00;                            // 0x00
};
struct Object_14450F240_1
{
    void* _unk0x00[2];
};

extern int g_000000014B894B18;   // 0x000000014B894B18
bool sub_0000000141A66DC0(void*);   // 0x0000000141A66DC0
void* sub_0000000141A99330(void*, void*);   // 0x0000000141A99330
void sub_0000000141A99390(int, int, void*);   // 0x0000000141A99390
bool sub_0000000144515480();   // 0x0000000144515480

// 0x000000014450F240
bool sub_000000014450F240(void* pArg1)
{
    do
    {
        Object_14450F240_1 tLocal1;
        g_000000014B894B18 = ((Object_14450F240*)sub_0000000141A99330(&tLocal1, (void*)"ExecBackend|CPU|VM"))->n00;
        sub_0000000141A99390(0, g_000000014B894B18, (void*)"ExecBackend|CPU|VM");
    } while (false);
    if (!sub_0000000141A66DC0(pArg1) || !sub_0000000144515480())
    {
        return false;
    }
    sub_0000000141A99390(1, g_000000014B894B18, (void*)"ExecBackend|CPU|VM");
    return true;
}
