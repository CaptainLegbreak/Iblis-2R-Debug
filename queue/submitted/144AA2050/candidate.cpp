// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144AA2050;
struct Object_144AA2050
{
    void* _unk0x00[6];
};

void* sub_0000000144AA31B0(void*, void*, void*, void*);   // 0x0000000144AA31B0
bool sub_0000000144AA33E0(void*, void*);   // 0x0000000144AA33E0
void* sub_0000000144AA3480(void*);   // 0x0000000144AA3480
void* sub_0000000144AA4350(void*, void*);   // 0x0000000144AA4350
void* sub_0000000144AA43A0(void*, void*);   // 0x0000000144AA43A0
void* sub_0000000144B0A040(void*, void*);   // 0x0000000144B0A040

// 0x0000000144AA2050
void* sub_0000000144AA2050(void* pArg1, void* pArg2)
{
    Object_144AA2050 tLocal1;
    Object_144AA2050* pLocal2 = &tLocal1;
    void* pLocal3 = sub_0000000144B0A040(pLocal2, pArg2);
    void* pLocal4;
    void* pLocal5 = *(void**)sub_0000000144AA43A0(pArg1, &pLocal4);
    void* pLocal6 = pLocal5;
    void* pLocal7;
    void* pLocal8 = *(void**)sub_0000000144AA4350(pArg1, &pLocal7);
    void* pLocal9 = pLocal8;
    void* pLocal10;
    sub_0000000144AA31B0(&pLocal10, pLocal9, pLocal6, pLocal3);
    void* pLocal11;
    if (sub_0000000144AA33E0(&pLocal10, sub_0000000144AA43A0(pArg1, &pLocal11)))
        return nullptr;
    return sub_0000000144AA3480(&pLocal10);
}
