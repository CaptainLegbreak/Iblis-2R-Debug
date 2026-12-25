// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142ED37A0;
struct Object_142ED37A0
{
    char _unk0x00[0x8];
};

extern char g_0000000149D2C358[];   // 0x0000000149D2C358
void* sub_000000014299A2F0();   // 0x000000014299A2F0
void sub_000000014299DCB0(void*, int, int);   // 0x000000014299DCB0
void* sub_0000000142EE2AD0(void*);   // 0x0000000142EE2AD0
void* sub_0000000142EE2B70(void*);   // 0x0000000142EE2B70
void* sub_0000000142EF1AC0(void*);   // 0x0000000142EF1AC0
void* sub_0000000142EF27F0(void*);   // 0x0000000142EF27F0

// 0x0000000142ED37A0
void sub_0000000142ED37A0()
{
    void* pLocal1 = sub_000000014299A2F0();
    void* pLocal2 = g_0000000149D2C358;
    Object_142ED37A0* pLocal3 = (Object_142ED37A0*)sub_0000000142EF1AC0(pLocal2);
    for (Object_142ED37A0* pLocal4 = (Object_142ED37A0*)sub_0000000142EF27F0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_142ED37A0* pLocal5 = pLocal3;
        int* pLocal6 = (int*)sub_0000000142EE2B70(pLocal5);
        unsigned char* pLocal7 = (unsigned char*)sub_0000000142EE2AD0(pLocal5);
        sub_000000014299DCB0(pLocal1, *pLocal6, *pLocal7);
    }
}
