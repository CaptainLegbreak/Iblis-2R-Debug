// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14129D2A0;
struct Object_14129D2A0
{
    unsigned char n00;                      // 0x00
};

bool sub_00000001410CCD60(void*);   // 0x00000001410CCD60
bool sub_00000001411BC040(void*);   // 0x00000001411BC040
bool sub_00000001411BD7A0(void*);   // 0x00000001411BD7A0
void sub_000000014121A1A0(void*, void*, void*);   // 0x000000014121A1A0
void* sub_000000014129D220(void*, void*, unsigned char);   // 0x000000014129D220

// 0x000000014129D2A0
void* sub_000000014129D2A0(void** pArg1, void* pArg2)
{
    bool bLocal1 = sub_00000001411BC040(pArg1);
    bool bLocal2 = sub_00000001411BD7A0(pArg1);
    bool bLocal3 = sub_00000001410CCD60(pArg1);
    sub_000000014121A1A0(&bLocal3, &bLocal2, &bLocal1);
    Object_14129D2A0 tLocal4 = {};
    void* pLocal5 = *pArg1;
    sub_000000014129D220(pLocal5, pArg2, tLocal4.n00);
    return pArg2;
}
