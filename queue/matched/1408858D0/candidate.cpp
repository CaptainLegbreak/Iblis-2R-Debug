// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140883B40;
struct Object_1408858D0;
struct Object_1408858D0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140883AD0(void*, void*);   // 0x0000000140883AD0
void* sub_0000000140883B40(Object_140883B40*, unsigned char, void*);   // 0x0000000140883B40
void sub_0000000140883C50(void*, void*);   // 0x0000000140883C50
void* sub_0000000140885160(void*);   // 0x0000000140885160
void* sub_0000000140888870(void*);   // 0x0000000140888870
void sub_0000000140889A00(void*, void*, unsigned char);   // 0x0000000140889A00

// 0x00000001408858D0
void* sub_00000001408858D0(Object_140883B40* pArg1, void* pArg2)
{
    Object_140883B40* pLocal1 = pArg1;
    void* pLocal2 = sub_0000000140885160(sub_0000000140888870(pArg2));
    unsigned char nLocal3;
    unsigned char nLocal4 = nLocal3;
    sub_0000000140883B40(pLocal1, nLocal4, pLocal2);
    Object_140883B40* pLocal5 = pArg1;
    unsigned char nLocal6;
    sub_0000000140883C50(pLocal5, sub_0000000140883AD0(&nLocal6, sub_0000000140888870(pArg1)));
    Object_1408858D0 tLocal7 = {};
    sub_0000000140889A00(pArg1, pArg2, tLocal7.n00);
    return pArg1;
}
