// Written from the Debug code by contrib/translate.py; names without a source are placeholders.

struct Object_14074C0B0;

void* sub_000000014074ADB0(void*, void*);   // 0x000000014074ADB0
bool sub_000000014074C0B0(Object_14074C0B0*);   // 0x000000014074C0B0

// 0x0000000140748EE0
bool sub_0000000140748EE0(void* pArg1)
{
    unsigned char nLocal1 = 0;
    void* pLocal2 = sub_000000014074ADB0(pArg1, (void*)"ShowPreviousLadderSeasonToggle");
    if (pLocal2)
    {
        nLocal1 = (unsigned char)sub_000000014074C0B0((Object_14074C0B0*)pLocal2);
    }
    return *(bool*)&nLocal1;
}
