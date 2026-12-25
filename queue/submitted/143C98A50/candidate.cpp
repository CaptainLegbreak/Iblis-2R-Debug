// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143C98A50;
struct Object_143C98A50
{
    unsigned char n00;                      // 0x00
    char _unk0x01[0x77];
    unsigned char n78;                      // 0x78
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014168F660(void*);   // 0x000000014168F660
void* sub_0000000141690200(void*, void*);   // 0x0000000141690200

// 0x0000000143C98A50
void* sub_0000000143C98A50(Object_143C98A50* pArg1, void* pArg2)
{
    pArg1->n78 = 1;
    void* pLocal1 = sub_0000000140335550((void*)120, &pArg1->n00);
    void* pLocal2 = sub_000000014168F660(pArg2);
    sub_0000000141690200(pLocal1, pLocal2);
    return pArg1;
}
