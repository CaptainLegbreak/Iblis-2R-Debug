// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_143FF0770;
struct Object_143FF0770_1;
struct Object_143FF0770_2;
struct Object_143FF0770_2
{
    char _unk0x00[0x90];
};
struct Object_143FF0770_1
{
    char _unk0x00[0x90];
};
struct Object_143FF0770
{
    char _unk0x00[0x88];
    unsigned char n88;                      // 0x88
};

void* Str_14035B680(void*, void*, void*);   // 0x000000014035B680
bool Equals(void*, void*);   // 0x00000001403670A0
void* sub_0000000140F86460(void*);   // 0x0000000140F86460
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001415F1B70(void*, void*);   // 0x00000001415F1B70
// iblis: differs the types here are placeholders, and the code is the same
void sub_00000001436ED470(void*);   // 0x00000001436ED470
void* OsGetMainWindow();   // 0x00000001436F0730
// iblis: differs the result is used here
bool sub_000000014370B6C0(int, void*);   // 0x000000014370B6C0

// 0x0000000143FF0770
void sub_0000000143FF0770(void* pArg1, Object_143FF0770* pArg2)
{
    Object_143FF0770* pLocal1 = pArg2;
    Object_143FF0770_1 tLocal2;
    Object_143FF0770_2 tLocal3;
    void* pLocal4;
    if (Equals(pLocal1, Str_14035B680(&tLocal3, (void*)"ModalMessage", (void*)12)) && (pLocal4 = &pArg2->n88, Equals(pLocal4, Str_14035B680(&tLocal2, (void*)"Confirm", (void*)7))))
    {
        sub_000000014370B6C0(0, sub_0000000140F86460(pArg2));
        sub_00000001436ED470(OsGetMainWindow());
        return;
    }
    sub_00000001415F1B70(pArg1, pArg2);
}
