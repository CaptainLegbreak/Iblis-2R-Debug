// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_142D6B880;
struct Object_142D6B8A0;
struct Object_142F682B0;
struct Object_143034FB0;
struct Object_142F682B0
{
    int n00;                                // 0x00
    char _unk0x04[0x1C];
    unsigned char n20;                      // 0x20
};

void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000142AAECF0(void*);   // 0x0000000142AAECF0
void* sub_0000000142AB1980(void*);   // 0x0000000142AB1980
int sub_0000000142D6B880(Object_142D6B880*);   // 0x0000000142D6B880
bool sub_0000000142D6B8A0(Object_142D6B8A0*);   // 0x0000000142D6B8A0
bool sub_0000000142F689E0(void*);   // 0x0000000142F689E0
void* sub_0000000142F6DA30(void*, unsigned char);   // 0x0000000142F6DA30
bool sub_0000000143034FB0(Object_143034FB0*, int);   // 0x0000000143034FB0

// 0x0000000142F682B0
int sub_0000000142F682B0(Object_142F682B0* pArg1)
{
    int nLocal1 = 0;
    void* pLocal2 = sub_000000014110FCC0(&pArg1->n20);
    bool bLocal3 = sub_0000000142F689E0(pArg1);
    void* pLocal4 = sub_0000000142F6DA30(pLocal2, bLocal3);
    Object_143034FB0** pLocal5 = (Object_143034FB0**)sub_0000000142AAECF0(pLocal4);
    for (Object_143034FB0** pLocal6 = (Object_143034FB0**)sub_0000000142AB1980(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_143034FB0* pLocal7 = *pLocal5;
        if (sub_0000000143034FB0(pLocal7, pArg1->n00))
            nLocal1 = nLocal1 + (unsigned int)sub_0000000142D6B880((Object_142D6B880*)pLocal7) / (Byte(sub_0000000142D6B8A0((Object_142D6B8A0*)pLocal7)) == Byte(0) ? 2 : 4) / 3;
    }
    return nLocal1;
}
