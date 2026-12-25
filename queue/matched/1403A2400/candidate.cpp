// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_1403A2400;
struct Object_1403A2400
{
    char _unk0x00[0x158];
    void* p158;                         // 0x158
};


// 0x00000001403A2400
void sub_00000001403A2400(void* pArg1, void* pArg2, void* pArg3)
{
    int nLocal1 = 0;
    for (; nLocal1 < 128; ++nLocal1)
    {
        Object_1403A2400* pLocal2 = (Object_1403A2400*)((long long*)pArg1)[nLocal1];
        while (pLocal2)
        {
            void* pLocal3 = pLocal2->p158;
            void* pLocal4 = pArg3;
            ((void (*)(void*, void*))pLocal4)(pLocal2, pArg2);
            pLocal2 = (Object_1403A2400*)pLocal3;
        }
    }
}
