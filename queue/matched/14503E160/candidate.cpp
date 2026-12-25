// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14503E160;
struct Object_14503E160_1;
struct Object_14503EEA0;
struct Object_14503E160_1
{
    char _unk0x00[0x40];
    int n40;                                // 0x40
    int n44;                                // 0x44
};
struct Object_14503E160
{
    char _unk0x00;
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_0000000140386DF0(void*);   // 0x0000000140386DF0
void sub_0000000140BA4D10(void*, unsigned char);   // 0x0000000140BA4D10
bool sub_0000000140F685F0(void*);   // 0x0000000140F685F0
void sub_000000014503E950(void*, void*);   // 0x000000014503E950
void sub_000000014503EEA0(Object_14503EEA0*, void*);   // 0x000000014503EEA0
void sub_000000014503FA80(void*, void*);   // 0x000000014503FA80

// 0x000000014503E160
void sub_000000014503E160(Object_14503E160_1* pArg1, void* pArg2)
{
    if (!sub_0000000140F685F0(pArg2))
    {
        Object_14503E160 tLocal1 = {};
        sub_000000014503FA80(pArg2, &tLocal1);
    }
    if (pArg1->n40 != -1)
    {
        sub_0000000140BA4D10(pArg2, 0);
        sub_0000000140386DF0(pArg2);
        return;
    }
    pArg1->n44 = -1;
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"Starting", (unsigned long long)sub_0000000140335370(&nLocal3));
    sub_000000014503EEA0((Object_14503EEA0*)pArg1, &tLocal2);
    FreeBuffer(tLocal2);
    sub_000000014503E950(pArg1, pArg2);
    sub_0000000140386DF0(pArg2);
}
