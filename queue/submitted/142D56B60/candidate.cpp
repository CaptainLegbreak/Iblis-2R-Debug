// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_140357670_1;
struct Object_140357670_2;
struct Object_142D56B60;
struct Object_142D56B60_1;
struct Object_142D56B60
{
    void* p00;                          // 0x00
    void* _unk0x08[1];
};
struct Object_142D56B60_1
{
    int n00;                            // 0x00
};

extern char g_000000014AFD0C38[];   // 0x000000014AFD0C38
void* sub_0000000140357670(Object_140357670_1*, Object_140357670_2*);   // 0x0000000140357670

// 0x0000000142D56B60
bool sub_0000000142D56B60(void* pArg1, Object_142D56B60_1* pArg2)
{
    Object_142D56B60 tLocal1;
    tLocal1.p00 = sub_0000000140357670((Object_140357670_1*)pArg1, (Object_140357670_2*)g_000000014AFD0C38);
    if (*(int*)((char*)&tLocal1 + 0) >= 0 && *(int*)((char*)&tLocal1 + 0) < 18 && *(int*)((char*)&tLocal1 + 4) >= 0 && *(int*)((char*)&tLocal1 + 4) < 18)
    {
        pArg2->n00 = *(int*)((char*)&tLocal1 + 4) * 18 + *(int*)((char*)&tLocal1 + 0);
        return true;
    }
    pArg2->n00 = 0;
    return false;
}
