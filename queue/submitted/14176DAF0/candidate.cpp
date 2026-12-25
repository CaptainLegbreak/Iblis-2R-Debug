// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14176DAF0;
struct Object_14176DAF0
{
    char _unk0x00[0x50];
};

float sub_0000000140426DF0(void*);   // 0x0000000140426DF0
void* String_14068CC20(void*, void*);   // 0x00000001406E51D0
bool sub_0000000141087010(void*);   // 0x0000000141087010
void* sub_0000000141089440(void*, void*);   // 0x0000000141089440
void sub_0000000141094160(void*);   // 0x0000000141094160
void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_0000000141094BC0(void*);   // 0x0000000141094BC0
void* sub_0000000141764DA0(void*, void*);   // 0x0000000141764DA0
void* sub_00000001417739C0(void*);   // 0x00000001417739C0

// 0x000000014176DAF0
bool sub_000000014176DAF0(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_00000001417739C0(sub_0000000141094BC0(pArg1));
    if (pLocal1 && sub_0000000141087010(pArg2))
    {
        Object_14176DAF0 tLocal2;
        void* pLocal3 = sub_0000000141089440(pArg2, &tLocal2);
        int nLocal4 = 112;
        String_14068CC20(sub_0000000141764DA0(&nLocal4, &pLocal1), pLocal3);
        sub_0000000140426DF0(&tLocal2);
        bool bLocal5 = true;
        sub_00000001410941F0(pArg1);
        sub_0000000141094160(pArg2);
        return bLocal5;
    }
    bool bLocal6 = false;
    sub_00000001410941F0(pArg1);
    sub_0000000141094160(pArg2);
    return bLocal6;
}
