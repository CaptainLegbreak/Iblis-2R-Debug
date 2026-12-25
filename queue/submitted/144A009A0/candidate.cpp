// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144A009A0;
struct Object_144A009A0
{
    char _unk0x00[0x78];
    unsigned char n78;                      // 0x78
    char _unk0x79[0x2AF];
    unsigned char n328;                     // 0x328
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void* sub_0000000144A08F30(void*, void*, void*);   // 0x0000000144A08F30
void* sub_0000000144A0A7F0(void*, void*);   // 0x0000000144A0A7F0
void* sub_0000000144A111F0(void*);   // 0x0000000144A111F0
void* sub_0000000144A114C0(void*);   // 0x0000000144A114C0

// 0x0000000144A009A0
bool sub_0000000144A009A0(Object_144A009A0* pArg1, void* pArg2)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n328);
    void* pLocal2;
    void* pLocal3 = *(void**)sub_0000000144A0A7F0(&pLocal2, pArg2);
    void* pLocal4 = pLocal3;
    void* pLocal5 = sub_0000000144A114C0(&pArg1->n78);
    void* pLocal6 = sub_0000000144A111F0(&pArg1->n78);
    void* pLocal7 = sub_0000000144A08F30(pLocal6, pLocal5, pLocal4);
    bool bLocal8 = pLocal7 != sub_0000000144A114C0(&pArg1->n78);
    sub_0000000141066960(&pLocal1);
    return bLocal8;
}
