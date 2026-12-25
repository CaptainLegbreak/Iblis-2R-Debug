// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143588C10;
struct Object_143588C10
{
    void* p00;                              // 0x00
    void* p08;                              // 0x08
};

extern char g_0000000149ACC988[];   // 0x0000000149ACC988
bool sub_00000001403624E0(void*, void*);   // 0x00000001403624E0

// 0x0000000143588C10
void* sub_0000000143588C10(void* pArg1)
{
    Object_143588C10* pLocal1 = (Object_143588C10*)g_0000000149ACC988;
    Object_143588C10* pLocal2 = pLocal1;
    for (Object_143588C10* pLocal3 = pLocal1 + 2; pLocal2 != pLocal3; ++pLocal2)
    {
        Object_143588C10* pLocal4 = pLocal2;
        if (sub_00000001403624E0(pArg1, pLocal4->p00))
            return pLocal4->p08;
    }
    return pArg1;
}
