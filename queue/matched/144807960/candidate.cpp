// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144807960;
struct Object_144807960
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

void* sub_0000000140472AD0(void*);   // 0x0000000140472AD0
void* sub_000000014052E040(void*);   // 0x000000014052E040
void* sub_000000014060AE50(void*);   // 0x000000014060AE50
void* sub_0000000144807610(void*, void*, void*, void*);   // 0x0000000144807610
// iblis: differs this caller does not show the class behind the pointer
void* sub_0000000144809EF0(void*);   // 0x0000000144809EF0
void* sub_0000000144CB5440(void*, void*);   // 0x0000000144CB5440

// 0x0000000144807960
void* sub_0000000144807960(Object_144807960* pArg1, void* pArg2, void* pArg3, void* pArg4, void* pArg5)
{
    void* pLocal1 = sub_000000014060AE50(pArg5);
    void* pLocal2 = sub_000000014052E040(pArg4);
    void* pLocal3 = sub_0000000140472AD0(pArg3);
    sub_0000000144807610(pArg1, pLocal3, pLocal2, pLocal1);
    void* pLocal4 = &pArg1->n08;
    sub_0000000144CB5440(pLocal4, sub_0000000144809EF0(pArg2));
    return pArg1;
}
