// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14480F9C0;
struct Object_14480F9C0
{
    char _unk0x00[0x28];
    unsigned char n28;                      // 0x28
    char _unk0x29[0x1F];
    unsigned char n48;                      // 0x48
};

void* Erase(void*, void*);   // 0x00000001403BFE60
void* sub_0000000143C84C70(void*);   // 0x0000000143C84C70
void* sub_0000000143D41890(void*, void*);   // 0x0000000143D41890
void sub_000000014480F150(void*);   // 0x000000014480F150

// 0x000000014480F9C0
void sub_000000014480F9C0(Object_14480F9C0* pArg1, void* pArg2, void* pArg3)
{
    sub_0000000143D41890(&pArg1->n28, sub_0000000143C84C70(pArg2));
    Erase(&pArg1->n48, pArg3);
    sub_000000014480F150(pArg1);
}
