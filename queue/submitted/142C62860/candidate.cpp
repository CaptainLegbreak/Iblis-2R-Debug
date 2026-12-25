// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_142C62860;
struct Object_142C62860
{
    char _unk0x00[0xA0];
};

void sub_000000014033A5D0(void*);   // 0x000000014033A5D0
// iblis: differs a destructor, called for a part of the object
void sub_0000000141094160(void*);   // 0x0000000141094160
void sub_00000001410941F0(void*);   // 0x00000001410941F0
void* sub_0000000141094BC0(void*);   // 0x0000000141094BC0
void* MoveFrom(void*, void*);   // 0x00000001412CEF70
bool sub_0000000142BFEC00(void*);   // 0x0000000142BFEC00
void* sub_0000000142C0F2C0(void*, void*);   // 0x0000000142C0F2C0
void* sub_0000000142C52030(void*, void*);   // 0x0000000142C52030
void* sub_0000000142C75560(void*);   // 0x0000000142C75560

// 0x0000000142C62860
bool sub_0000000142C62860(void* pArg1, void* pArg2)
{
    void* pLocal1 = sub_0000000142C75560(sub_0000000141094BC0(pArg1));
    if (pLocal1 && sub_0000000142BFEC00(pArg2))
    {
        Object_142C62860 tLocal2;
        void* pLocal3 = sub_0000000142C0F2C0(pArg2, &tLocal2);
        int nLocal4 = 184;
        MoveFrom(sub_0000000142C52030(&nLocal4, &pLocal1), pLocal3);
        sub_000000014033A5D0(&tLocal2);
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
