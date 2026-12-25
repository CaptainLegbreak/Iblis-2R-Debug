// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B0E340;
struct Object_144B0E340_1;
struct Object_144B0E340_1
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};
struct Object_144B0E340
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* Erase(void*, void*);   // 0x0000000140647810
bool sub_0000000144B10FB0(void*, void*);   // 0x0000000144B10FB0
void* sub_0000000144B11200(void*);   // 0x0000000144B11200
void* sub_0000000144B13860(void*, void*);   // 0x0000000144B13860
void* sub_0000000144B13AA0(void*, void*, void*);   // 0x0000000144B13AA0
void* sub_0000000144B13DB0(void*, void*, void*);   // 0x0000000144B13DB0
void* sub_0000000144B144C0(void*);   // 0x0000000144B144C0

// 0x0000000144B0E340
void sub_0000000144B0E340(Object_144B0E340* pArg1, void* pArg2, int nArg3)
{
    void* pLocal1 = &pArg1->n28;
    void* pLocal2;
    sub_0000000144B13DB0(pLocal1, &pLocal2, pArg2);
    void* pLocal3 = &pArg1->n28;
    void* pLocal4;
    if (sub_0000000144B10FB0(&pLocal2, sub_0000000144B13860(pLocal3, &pLocal4)))
        return;
    void* pLocal5 = &((Object_144B0E340_1*)sub_0000000144B11200(&pLocal2))->n08;
    Erase(pLocal5, &nArg3);
    if (sub_0000000144B144C0(pLocal5) > nullptr)
        return;
    void* pLocal6 = &pArg1->n28;
    void* pLocal7 = pLocal2;
    void* pLocal8;
    sub_0000000144B13AA0(pLocal6, &pLocal8, pLocal7);
}
