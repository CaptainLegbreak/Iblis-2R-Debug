// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};

void* sub_0000000142E9F630(void*, void*, void*);   // 0x0000000142E9F630
char const* bcStrStr(char const*, char const*);   // 0x00000001437767A0

// 0x0000000142E88F70
void* sub_0000000142E88F70(void* pArg1, void* pArg2, unsigned char nArg3, unsigned char nArg4)
{
    unsigned char nLocal1 = nArg3;
    unsigned char nLocal2 = nArg4;
    if (Byte(nArg3) == Byte(255))
    {
        nLocal1 = 0;
        if (bcStrStr((char const*)pArg2, (char const*)"/global/prop/"))
            nLocal1 = 1;
    }
    if (Byte(nArg4) == Byte(255))
    {
        nLocal2 = 1;
        if (bcStrStr((char const*)pArg2, (char const*)"/character/"))
            nLocal2 = 0;
    }
    sub_0000000142E9F630(pArg1, &nLocal1, &nLocal2);
    return pArg1;
}
