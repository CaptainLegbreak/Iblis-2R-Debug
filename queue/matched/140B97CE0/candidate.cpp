// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

enum class E8 : unsigned char {};
struct Object_140B97CE0;
struct Object_140B97CE0
{
    char _unk0x00[0x106];
    E8 n106;                            // 0x106
};

extern void* g_0000000149E93050[];   // 0x0000000149E93050
void* GAME_LookupByHandleImpl(void*);   // 0x0000000140B99FF0

// 0x0000000140B97CE0
int sub_0000000140B97CE0()
{
    int nLocal1 = 0;
    int nLocal2 = 0;
    for (; nLocal2 < 0x400; ++nLocal2)
    {
        void* pLocal3 = (void*)((long long*)g_0000000149E93050)[nLocal2];
        if (!pLocal3 || pLocal3 == (void*)-1)
        {
            continue;
        }
        Object_140B97CE0* pLocal4 = (Object_140B97CE0*)GAME_LookupByHandleImpl(pLocal3);
        if (!pLocal4)
        {
            continue;
        }
        if (pLocal4->n106 != (E8)1)
        {
            ++nLocal1;
        }
    }
    return nLocal1;
}
