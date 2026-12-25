// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143588B70;
struct Object_143588B70
{
    void* p00;                              // 0x00
    char _unk0x08[0x8];
};

extern char g_0000000149ACC988[];   // 0x0000000149ACC988
bool bcIsStrNullOrEmpty(char*);   // 0x0000000140362310
bool sub_00000001403624E0(void*, void*);   // 0x00000001403624E0

// 0x0000000143588B70
unsigned char sub_0000000143588B70(void* pArg1)
{
    if (bcIsStrNullOrEmpty((char*)pArg1))
        return 1;
    Object_143588B70* pLocal1 = (Object_143588B70*)g_0000000149ACC988;
    Object_143588B70* pLocal2 = pLocal1;
    for (Object_143588B70* pLocal3 = pLocal1 + 2; pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143588B70* pLocal4;
        if ((pLocal4 = pLocal2, sub_00000001403624E0(pArg1, pLocal4->p00)))
            return 1;
    }
    return 0;
}
