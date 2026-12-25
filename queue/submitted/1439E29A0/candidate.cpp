// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1439E29A0;
struct Object_1439E29A0
{
    unsigned char n00;                      // 0x00
};

void* sub_0000000140335550(void*, void*);   // 0x0000000140335550
void* sub_00000001439E23B0(void*, void*);   // 0x00000001439E23B0
bool sub_00000001439E2A30(void*);   // 0x00000001439E2A30
void* sub_00000001439E3360(void*);   // 0x00000001439E3360
void sub_00000001439E6660(void*, void*);   // 0x00000001439E6660
// iblis: differs this caller does not show the class behind the pointer

// 0x00000001439E29A0
void sub_00000001439E29A0(Object_1439E29A0* pArg1, void* pArg2)
{
    if (!sub_00000001439E2A30(pArg2))
        return;
    void* pLocal1 = sub_0000000140335550((void*)16, &pArg1->n00);
    void* pLocal2 = sub_00000001439E3360(pArg2);
    sub_00000001439E6660(pArg1, sub_00000001439E23B0(pLocal1, pLocal2));
}
