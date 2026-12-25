// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140560E70;
struct Object_140553980;
struct Object_140553980_1;
struct Object_140553980_2;
struct Object_140553980
{
    void* _unk0x00[3];
};
struct Object_140553980_1
{
    void* _unk0x00[4];
};
struct Object_140553980_2
{
    char _unk0x00[0x8];
    unsigned char n08;                  // 0x08
};

extern char g_0000000149DCA408[];   // 0x0000000149DCA408
bool sub_000000014055DC10(void*, void*);   // 0x000000014055DC10
void* sub_000000014055E040(void*);   // 0x000000014055E040
void* sub_000000014055E100(void*);   // 0x000000014055E100
void* sub_0000000140560B10(void*, void*);   // 0x0000000140560B10
void* sub_0000000140560E70(Object_140560E70*, void*);   // 0x0000000140560E70
void* sub_00000001405612E0(void*, void*);   // 0x00000001405612E0

// 0x0000000140553980
bool sub_0000000140553980(int nArg1)
{
    void* pLocal1 = g_0000000149DCA408;
    Object_140553980 tLocal2;
    sub_0000000140560B10(pLocal1, &tLocal2);
    Object_140553980_1 tLocal3;
    sub_00000001405612E0(pLocal1, &tLocal3);
    for (; sub_000000014055DC10(&tLocal2, &tLocal3); sub_000000014055E100(&tLocal2))
    {
        Object_140553980_2* pLocal4 = (Object_140553980_2*)sub_000000014055E040(&tLocal2);
        void* pLocal5 = &pLocal4->n08;
        if (sub_0000000140560E70((Object_140560E70*)pLocal5, &nArg1) > (void*)0)
        {
            return true;
        }
    }
    return false;
}
