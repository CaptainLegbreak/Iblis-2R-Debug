// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145788720;
struct Object_145788720
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_00000001457877C0(void*, void*, void*, unsigned char);   // 0x00000001457877C0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001457C2210(void*, void*, void*);   // 0x00000001457C2210

// 0x0000000145788720
bool sub_0000000145788720(Object_145788720* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n28);
    if (sub_00000001457C2210(pArg1, pArg2, pArg3))
    {
        sub_00000001457877C0(pArg1, pArg2, pArg3, 0);
        bool bLocal2 = true;
        sub_0000000141066960(&pLocal1);
        return bLocal2;
    }
    bool bLocal3 = false;
    sub_0000000141066960(&pLocal1);
    return bLocal3;
}
