// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142B015B0;
struct Object_142B015B0
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x17];
    long long n18;                          // 0x18
};

void* sub_000000014106F540(void*);   // 0x000000014106F540
void* sub_000000014110FC10(void*);   // 0x000000014110FC10
void* sub_0000000142B03770(void*);   // 0x0000000142B03770
void* sub_0000000142B03DA0(void*);   // 0x0000000142B03DA0
void* sub_0000000143776840(void*, void*);   // 0x0000000143776840

// 0x0000000142B015B0
void* sub_0000000142B015B0(void** pArg1, void* pArg2)
{
    long long nLocal1 = 0;
    void* pLocal2 = *pArg1;
    Object_142B015B0* pLocal3 = (Object_142B015B0*)sub_0000000142B03770(pLocal2);
    for (Object_142B015B0* pLocal4 = (Object_142B015B0*)sub_0000000142B03DA0(pLocal2); pLocal3 != pLocal4; ++pLocal3)
    {
        Object_142B015B0* pLocal5 = pLocal3;
        if (sub_0000000143776840(sub_000000014106F540(sub_000000014110FC10(&pLocal5->n00)), pArg2))
            nLocal1 += pLocal5->n18;
    }
    return (void*)nLocal1;
}
