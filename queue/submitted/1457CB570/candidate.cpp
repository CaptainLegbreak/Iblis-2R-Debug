// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457CB570;
struct Object_1457CB570
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0xB7];
    unsigned char nE0;                      // 0xE0
};

void* bcFromNanoseconds(void*);   // 0x00000001403478B0
void* sub_0000000140396220(void*);   // 0x0000000140396220
void* sub_0000000141062730(void*, void*);   // 0x0000000141062730
void sub_0000000141066960(void*);   // 0x0000000141066960
void sub_00000001457ABC80(void*, void*);   // 0x00000001457ABC80
void* sub_00000001457CBE70(void*, void*);   // 0x00000001457CBE70
// iblis: differs this caller does not show the class behind the pointer
void* sub_00000001457D0170(void*);   // 0x00000001457D0170

// 0x00000001457CB570
bool sub_00000001457CB570(Object_1457CB570* pArg1)
{
    void* pLocal1;
    sub_0000000141062730(&pLocal1, &pArg1->n28);
    void* pLocal2;
    void* pLocal3 = bcFromNanoseconds(*(void**)sub_00000001457CBE70(pArg1, &pLocal2));
    void* pLocal4 = sub_0000000140396220(pLocal3);
    void* pLocal5 = sub_00000001457D0170(&pArg1->nE0);
    sub_00000001457ABC80(pLocal5, pLocal4);
    bool bLocal6 = true;
    sub_0000000141066960(&pLocal1);
    return bLocal6;
}
