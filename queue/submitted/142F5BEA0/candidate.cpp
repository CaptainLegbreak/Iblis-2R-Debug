// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14154FB50;
struct Object_142F5BEA0;
struct Object_142F5BEA0
{
    char _unk0x00[0x1A0];
    unsigned char n1A0;                     // 0x1A0
};

void sub_0000000141066900(void*);   // 0x0000000141066900
void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
bool sub_00000001411194F0(void*, unsigned char, unsigned char);   // 0x00000001411194F0
bool sub_000000014154FB50(Object_14154FB50*, unsigned char);   // 0x000000014154FB50
void sub_0000000142F5A770(void*, void*, int);   // 0x0000000142F5A770

// 0x0000000142F5BEA0
void sub_0000000142F5BEA0(void* pArg1, int nArg2, void* pArg3)
{
    unsigned char nLocal1 = 0;
    unsigned char nLocal2 = 1;
    void* pLocal3 = sub_000000014110FCC0(pArg1);
    if (sub_00000001411194F0(pLocal3, 0, 1))
    {
        void* pLocal4 = sub_000000014110FCC0(pArg1);
        sub_0000000142F5A770(pLocal4, pArg3, nArg2);
        ((Object_142F5BEA0*)sub_000000014110FCC0(pArg1))->n1A0 = 0;
        Object_14154FB50* pLocal5 = (Object_14154FB50*)sub_000000014110FCC0(pArg1);
        sub_000000014154FB50(pLocal5, 2);
    }
    sub_0000000141066900(pArg1);
}
