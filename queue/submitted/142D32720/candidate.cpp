// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D32720;
struct Object_142D32720_1;
struct Object_142D32720_1
{
    void* _unk0x00[2];
};
struct Object_142D32720
{
    void* _unk0x00[2];
};

void sub_0000000141094160(void*);   // 0x0000000141094160
void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_0000000141094BC0(void*);   // 0x0000000141094BC0
bool sub_0000000142D1D7A0(void*);   // 0x0000000142D1D7A0
void* sub_0000000142D20C30(void*, void*);   // 0x0000000142D20C30
void* sub_0000000142D2EB50(void*, void*);   // 0x0000000142D2EB50
void* sub_0000000142D339E0(void*);   // 0x0000000142D339E0

// 0x0000000142D32720
bool sub_0000000142D32720(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142D339E0(sub_0000000141094BC0(pArg1));
    if (pLocal1 && sub_0000000142D1D7A0(pArg2))
    {
        Object_142D32720 tLocal2;
        Object_142D32720_1 tLocal3;
        tLocal3 = *(Object_142D32720_1*)sub_0000000142D20C30(pArg2, &tLocal2);
        int nLocal4 = 16;
        *(Object_142D32720_1*)sub_0000000142D2EB50(&nLocal4, &pLocal1) = tLocal3;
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
