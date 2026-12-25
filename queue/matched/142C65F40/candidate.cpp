// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C65F40;
struct Object_142C65F40_1;
struct Object_142C65F40_1
{
    char _unk0x00[0x10];
};
struct Object_142C65F40
{
    char _unk0x00[0x10];
};

void sub_0000000141094160(void*);   // 0x0000000141094160
void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_0000000141094BC0(void*);   // 0x0000000141094BC0
bool sub_0000000142BFEAE0(void*);   // 0x0000000142BFEAE0
void* sub_0000000142C0F270(void*, void*);   // 0x0000000142C0F270
void* sub_0000000142C524B0(void*, void*);   // 0x0000000142C524B0
void* sub_0000000142C758C0(void*);   // 0x0000000142C758C0

// 0x0000000142C65F40
bool sub_0000000142C65F40(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142C758C0(sub_0000000141094BC0(pArg1));
    if (pLocal1 && sub_0000000142BFEAE0(pArg2))
    {
        Object_142C65F40 tLocal2;
        Object_142C65F40_1 tLocal3;
        tLocal3 = *(Object_142C65F40_1*)sub_0000000142C0F270(pArg2, &tLocal2);
        int nLocal4 = 84;
        *(Object_142C65F40_1*)sub_0000000142C524B0(&nLocal4, &pLocal1) = tLocal3;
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
