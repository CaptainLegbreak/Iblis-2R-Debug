// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142D31A50;
struct Object_142D31A50
{
    char _unk0x00[0x30];
};

void sub_000000014040E250(void*);   // 0x000000014040E250
// iblis: differs a destructor, called for a part of the object
void sub_0000000141094160(void*);   // 0x0000000141094160
void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_0000000141094BC0(void*);   // 0x0000000141094BC0
bool sub_0000000142D1D8C0(void*);   // 0x0000000142D1D8C0
void* sub_0000000142D20C80(void*, void*);   // 0x0000000142D20C80
void* sub_0000000142D2E970(void*, void*);   // 0x0000000142D2E970
void* sub_0000000142D338C0(void*);   // 0x0000000142D338C0
void* sub_0000000142D3AC20(void*, void*);   // 0x0000000142D3AC20

// 0x0000000142D31A50
bool sub_0000000142D31A50(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142D338C0(sub_0000000141094BC0(pArg1));
    if (pLocal1 && sub_0000000142D1D8C0(pArg2))
    {
        Object_142D31A50 tLocal2;
        void* pLocal3 = sub_0000000142D20C80(pArg2, &tLocal2);
        int nLocal4 = 0x17F8;
        sub_0000000142D3AC20(sub_0000000142D2E970(&nLocal4, &pLocal1), pLocal3);
        sub_000000014040E250(&tLocal2);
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
