// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439BA750;
struct Object_1439BA750_1;
struct Object_1439BA750_1
{
    void* _unk0x00[2];
};
struct Object_1439BA750
{
    char _unk0x00[0x40];
    unsigned char n40;                      // 0x40
    char _unk0x41[0x3];
    int n44;                                // 0x44
    unsigned char n48;                      // 0x48
};

bool sub_00000001439BE090(void*, void*, void*);   // 0x00000001439BE090
void* sub_00000001439BE670(void*, void*);   // 0x00000001439BE670
void* sub_00000001439BF510(void*);   // 0x00000001439BF510
bool sub_00000001439BF600(void*);   // 0x00000001439BF600
void* sub_00000001439BF6D0(void*);   // 0x00000001439BF6D0

// 0x00000001439BA750
bool sub_00000001439BA750(Object_1439BA750* pArg1, void* pArg2)
{
    if (!pArg1->n40 || sub_00000001439BF600(&pArg1->n48))
        return true;
    Object_1439BA750_1 tLocal1;
    void* pLocal2 = *(void**)sub_00000001439BE670(&tLocal1, &pArg2);
    void* pLocal3 = pLocal2;
    void* pLocal4 = sub_00000001439BF6D0(&pArg1->n48);
    void* pLocal5 = sub_00000001439BF510(&pArg1->n48);
    bool bLocal6 = sub_00000001439BE090(pLocal5, pLocal4, pLocal3);
    return bLocal6 == (pArg1->n44 == 0 ? 1 : 0);
}
