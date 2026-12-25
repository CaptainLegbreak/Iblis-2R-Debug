// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

enum class Byte : unsigned char {};
struct Object_140C903A0;
struct Object_140C90480;
struct Object_140C90480_1;
struct Object_140C90480_1
{
    char _unk0x00[0x8C];
    unsigned char n8C;                      // 0x8C
};
struct Object_140C90480
{
    char _unk0x00[0x8C];
    unsigned char n8C;                      // 0x8C
};
struct Object_140C903A0
{
    char _unk0x00[0x5830];
    unsigned char n5830;                    // 0x5830
    char _unk0x5831[0x1F07];
    unsigned char n7738;                    // 0x7738
};

void* sub_0000000140C820E0(void*);   // 0x0000000140C820E0
bool sub_0000000140C8FED0(void*, int);   // 0x0000000140C8FED0
void sub_0000000140C903A0(Object_140C903A0*);   // 0x0000000140C903A0
void* sub_0000000140C933D0(void*, void*);   // 0x0000000140C933D0
void* sub_0000000140C93440(void*, void*);   // 0x0000000140C93440
void* sub_0000000140C942D0(void*, void*);   // 0x0000000140C942D0
void* sub_0000000140C94550(void*);   // 0x0000000140C94550

// 0x0000000140C90480
void sub_0000000140C90480(Object_140C903A0* pArg1, unsigned char nArg2)
{
    void* pLocal1 = &pArg1->n7738;
    for (int nLocal2 = (int)(long long)sub_0000000140C94550(pLocal1) - 1; nLocal2 >= 0; --nLocal2)
    {
        if (Byte(nArg2) == Byte(0) || Byte(((Object_140C90480*)sub_0000000140C93440(pLocal1, (void*)(long long)nLocal2))->n8C) == Byte(nArg2))
            sub_0000000140C942D0(pLocal1, sub_0000000140C93440(pLocal1, (void*)(long long)nLocal2));
    }
    void* pLocal3 = &pArg1->n5830;
    for (int nLocal4 = (int)(long long)sub_0000000140C820E0(pLocal3) - 1; nLocal4 >= 0; --nLocal4)
    {
        if (Byte(nArg2) == Byte(0) || Byte(((Object_140C90480_1*)sub_0000000140C933D0(pLocal3, (void*)(long long)nLocal4))->n8C) == Byte(nArg2))
            sub_0000000140C8FED0(pArg1, *(int*)sub_0000000140C933D0(pLocal3, (void*)(long long)nLocal4));
    }
    sub_0000000140C903A0(pArg1);
}
