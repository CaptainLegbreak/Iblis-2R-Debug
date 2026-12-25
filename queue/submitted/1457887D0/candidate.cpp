// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457887D0;
struct Object_1457887D0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_00000001457878E0(void*, void*, void*, unsigned char);   // 0x00000001457878E0
// iblis: differs this caller does not show the class behind the pointer
bool sub_00000001457C23B0(void*, void*, void*);   // 0x00000001457C23B0

// 0x00000001457887D0
bool sub_00000001457887D0(Object_1457887D0* pArg1, void* pArg2, void* pArg3)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n08);
    if (sub_00000001457C23B0(pArg1, pArg2, pArg3))
    {
        sub_00000001457878E0(pArg1, pArg2, pArg3, 0);
        bool bLocal2 = true;
        sub_0000000141066960(&pLocal1);
        return bLocal2;
    }
    bool bLocal3 = false;
    sub_0000000141066960(&pLocal1);
    return bLocal3;
}
