// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D6B880;
struct Object_142D6BA00;
struct Object_142F683C0;
struct Object_14315E550;
struct Object_142F683C0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* sub_000000014110FCC0(void*);   // 0x000000014110FCC0
void* sub_0000000142AAECF0(void*);   // 0x0000000142AAECF0
void* sub_0000000142AB1980(void*);   // 0x0000000142AB1980
int sub_0000000142D6B880(Object_142D6B880*);   // 0x0000000142D6B880
void* sub_0000000142D6B8C0(void*);   // 0x0000000142D6B8C0
int sub_0000000142D6BA00(Object_142D6BA00*);   // 0x0000000142D6BA00
void* sub_0000000142EF1A20(void*);   // 0x0000000142EF1A20
void* sub_0000000142EF2700(void*);   // 0x0000000142EF2700
bool sub_0000000142F689E0(void*);   // 0x0000000142F689E0
void* sub_0000000142F6DA30(void*, unsigned char);   // 0x0000000142F6DA30
void* sub_000000014315E550(Object_14315E550*);   // 0x000000014315E550

// 0x0000000142F683C0
void* sub_0000000142F683C0(Object_142F683C0* pArg1)
{
    long long nLocal1 = 0;
    void* pLocal2 = sub_000000014110FCC0(&pArg1->n20);
    bool bLocal3 = sub_0000000142F689E0(pArg1);
    void* pLocal4 = sub_0000000142F6DA30(pLocal2, bLocal3);
    Object_142D6B880** pLocal5 = (Object_142D6B880**)sub_0000000142AAECF0(pLocal4);
    for (Object_142D6B880** pLocal6 = (Object_142D6B880**)sub_0000000142AB1980(pLocal4); pLocal5 != pLocal6; ++pLocal5)
    {
        Object_142D6B880* pLocal7 = *pLocal5;
        void* pLocal8 = sub_0000000142D6B8C0(pLocal7);
        Object_14315E550** pLocal9 = (Object_14315E550**)sub_0000000142EF1A20(pLocal8);
        for (Object_14315E550** pLocal10 = (Object_14315E550**)sub_0000000142EF2700(pLocal8); pLocal9 != pLocal10; ++pLocal9)
        {
            Object_14315E550* pLocal11 = *pLocal9;
            nLocal1 += (long long)sub_000000014315E550(pLocal11);
        }
        nLocal1 = nLocal1 + (unsigned long long)(unsigned int)sub_0000000142D6B880(pLocal7);
        nLocal1 = nLocal1 + (unsigned long long)(unsigned int)sub_0000000142D6BA00((Object_142D6BA00*)pLocal7);
    }
    return (void*)nLocal1;
}
