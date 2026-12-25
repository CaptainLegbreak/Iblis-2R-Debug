// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_142DF6350;
struct Object_142DF6350_1;
struct Object_142DF6350
{
    void* _unk0x00[49];
};
struct Object_142DF6350_1
{
    void* _unk0x00[49];
};

void sub_0000000142DAE710(void*);   // 0x0000000142DAE710

// 0x0000000142DF6350
void sub_0000000142DF6350(void* pArg1, unsigned int nArg2, unsigned int nArg3)
{
    if (nArg3 > nArg2)
    {
        int nLocal1 = nArg2 - nArg3;
        void* pLocal2 = &((Object_142DF6350*)pArg1)[nArg3];
        while (nLocal1 < 0)
        {
            sub_0000000142DAE710(&((Object_142DF6350_1*)pLocal2)[nLocal1]);
            ++nLocal1;
        }
    }
}
