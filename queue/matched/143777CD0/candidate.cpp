// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14377EC80;
struct Object_143777CD0;
struct Object_143777CD0
{
    void* p00;                          // 0x00
    char _unk0x08[0x10];
    void* p18;                          // 0x18
};

void sub_000000014377EC80(Object_14377EC80*, void*);   // 0x000000014377EC80
extern "C" unsigned long long strlen(const char*);

// 0x0000000143777CD0
void sub_0000000143777CD0(Object_143777CD0* pArg1)
{
    if ((char)((unsigned char*)pArg1->p00)[0])
    {
        sub_000000014377EC80((Object_14377EC80*)pArg1, (void*)"\n");
    }
    if (pArg1->p18)
    {
        unsigned long long nLocal1 = (unsigned long long)pArg1->p18;
        if (!(char)((unsigned char*)((void*)nLocal1))[0])
        {
            ++nLocal1;
            if (!(char)((unsigned char*)((void*)nLocal1))[0])
            {
                sub_000000014377EC80((Object_14377EC80*)pArg1, (void*)"... = ");
            }
            else
            {
                sub_000000014377EC80((Object_14377EC80*)pArg1, (void*)"[");
                sub_000000014377EC80((Object_14377EC80*)pArg1, (void*)nLocal1);
                sub_000000014377EC80((Object_14377EC80*)pArg1, (void*)"] = ...\n... = ");
            }
        }
        else
        {
            if ((char)((unsigned char*)((void*)nLocal1))[0] != 34)
            {
                sub_000000014377EC80((Object_14377EC80*)pArg1, (void*)nLocal1);
                sub_000000014377EC80((Object_14377EC80*)pArg1, (void*)" = ");
            }
        }
        if ((char)((unsigned char*)((void*)nLocal1))[0])
        {
            pArg1->p18 = (char*)(void*)nLocal1 + strlen((const char*)nLocal1) + 1;
        }
    }
}
