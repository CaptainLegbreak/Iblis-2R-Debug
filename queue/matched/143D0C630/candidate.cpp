// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C69D40;
struct Object_143D0C630;
struct Object_143D0C630
{
    char _unk0x00[0x100];
};
struct Object_143C69D40
{
    void* _unk0x00[34];
};

void sub_0000000140F82080(void*);   // 0x0000000140F82080
float sub_0000000140F82350(void*);   // 0x0000000140F82350
bool sub_000000014197B9B0();   // 0x000000014197B9B0
unsigned long long sub_000000014197BA30();   // 0x000000014197BA30
// iblis: differs eight bytes of the result are used here
void sub_000000014197BA70();   // 0x000000014197BA70
void* sub_0000000143C67160(void*, void*);   // 0x0000000143C67160
void* sub_0000000143C69D40(Object_143C69D40*);   // 0x0000000143C69D40
void* sub_0000000143C98CA0(void*, void*);   // 0x0000000143C98CA0
void sub_0000000143D0CD40(void*, void*);   // 0x0000000143D0CD40

// 0x0000000143D0C630
void* sub_0000000143D0C630(void* pArg1, void* pArg2)
{
    Object_143C69D40 tLocal1;
    sub_0000000143C69D40(&tLocal1);
    if (sub_000000014197B9B0())
    {
        char* pLocal2 = (char*)sub_000000014197BA30();
        if (pLocal2 && *pLocal2)
        {
            Object_143D0C630 tLocal3;
            sub_0000000143D0CD40(&tLocal1, sub_0000000143C67160(&tLocal3, pLocal2));
            sub_0000000140F82350(&tLocal3);
        }
        sub_000000014197BA70();
    }
    sub_0000000143C98CA0(pArg2, &tLocal1);
    sub_0000000140F82080(&tLocal1);
    return pArg2;
}
