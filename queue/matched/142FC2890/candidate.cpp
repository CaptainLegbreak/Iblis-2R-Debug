// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142FC2890;
struct Object_142FD2400_1;
struct Object_142FC2890
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000142FCC070(void*, void*, int);   // 0x0000000142FCC070
void* sub_0000000142FCCC30(void*, void*);   // 0x0000000142FCCC30
void* sub_0000000142FD1DB0(void*);   // 0x0000000142FD1DB0
void* sub_0000000142FD2400(Object_142FD2400_1*);   // 0x0000000142FD2400

// 0x0000000142FC2890
void* sub_0000000142FC2890(Object_142FC2890* pArg1, int nArg2)
{
    int nLocal1;
    sub_0000000142FCCC30(&nLocal1, &nArg2);
    int nLocal2 = nLocal1;
    int nLocal3 = nLocal2;
    void* pLocal4 = sub_0000000142FD2400((Object_142FD2400_1*)(&pArg1->n08));
    void* pLocal5 = sub_0000000142FD1DB0(&pArg1->n08);
    void* pLocal6 = sub_0000000142FCC070(pLocal5, pLocal4, nLocal3);
    if (pLocal6 != sub_0000000142FD2400((Object_142FD2400_1*)(&pArg1->n08)))
        return pLocal6;
    return nullptr;
}
