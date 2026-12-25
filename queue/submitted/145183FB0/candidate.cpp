// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_145183FB0;
struct Object_145183FB0_1;
struct Object_145183FB0_1
{
    void* _unk0x00[4];
};
struct Object_145183FB0
{
    char _unk0x00[0x20];
    unsigned char n20;                      // 0x20
};

void* Map_1413144C0(void*);   // 0x00000001404764E0
void sub_0000000140477370(void*);   // 0x0000000140477370
// iblis: differs a destructor, called for a part of the object
void SendHeaders(void*, int, void*);   // 0x0000000145183D90
// iblis: differs this caller does not show the class behind the pointer
void sub_00000001451841A0(void*, void*, void*);   // 0x00000001451841A0
// iblis: differs this caller does not show the class behind the pointer

// 0x0000000145183FB0
void sub_0000000145183FB0(Object_145183FB0* pArg1, void* pArg2, void* pArg3)
{
    if (!pArg1->n20)
    {
        Object_145183FB0_1 tLocal1;
        Map_1413144C0(&tLocal1);
        SendHeaders(pArg1, 200, &tLocal1);
        sub_0000000140477370(&tLocal1);
    }
    sub_00000001451841A0(pArg1, pArg2, pArg3);
}
