// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142AF3740;
struct Object_142AF3740_1;
struct Object_142AF3740_1
{
    void* _unk0x00[4];
};
struct Object_142AF3740
{
    char _unk0x00[0x20];
};

bool sub_0000000142AF3140(unsigned char, void*, void*);   // 0x0000000142AF3140
void* sub_0000000142AF8BA0(void*);   // 0x0000000142AF8BA0
void* sub_0000000142AFFE20(void*, void*);   // 0x0000000142AFFE20
void sub_0000000142B005E0(void*);   // 0x0000000142B005E0
void* sub_0000000142B008A0(void*, void*);   // 0x0000000142B008A0

// 0x0000000142AF3740
void sub_0000000142AF3740(Object_142AF3740* pArg1, Object_142AF3740* pArg2, unsigned char nArg3)
{
    Object_142AF3740* pLocal1 = pArg1;
    ++pLocal1;
    for (; pLocal1 != pArg2; ++pLocal1)
    {
        Object_142AF3740* pLocal2 = pLocal1;
        Object_142AF3740_1 tLocal3;
        sub_0000000142AFFE20(&tLocal3, sub_0000000142AF8BA0(pLocal1));
        while (pLocal2 != pArg1 && sub_0000000142AF3140(nArg3, &tLocal3, (char*)pLocal2 - 32))
        {
            sub_0000000142B008A0(pLocal2, sub_0000000142AF8BA0((char*)pLocal2 - 32));
            --pLocal2;
        }
        sub_0000000142B008A0(pLocal2, sub_0000000142AF8BA0(&tLocal3));
        sub_0000000142B005E0(&tLocal3);
    }
}
