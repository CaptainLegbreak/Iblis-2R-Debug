// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14141F5F0;
struct Object_14141F5F0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_000000014141BE20(void*, void*);   // 0x000000014141BE20
// iblis: differs this caller does not show the class behind the pointer
void* sub_000000014141DC10(void*);   // 0x000000014141DC10
void sub_000000014141E640(void*, void*, void*);   // 0x000000014141E640

// 0x000000014141F5F0
void sub_000000014141F5F0(Object_14141F5F0* pArg1, void* pArg2)
{
    void* pLocal1 = sub_000000014141DC10(pArg1);
    void* pLocal2 = sub_0000000140335550((void*)24, pLocal1);
    sub_000000014141BE20(pLocal2, pArg2);
    sub_000000014141E640(pArg1, pLocal1, &pArg1->n00);
}
