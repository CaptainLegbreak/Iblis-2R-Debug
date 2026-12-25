// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145017020;
struct Object_145017020_1;
struct Object_14504E640;
struct Object_145017020_1
{
    virtual void Slot0();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void Slot4();
};
struct Object_145017020
{
    char _unk0x00[0x8];
    Object_145017020_1* p08;                // 0x08
};
struct Buffer
{
    char _unk0x00[0x28];
};

void* sub_0000000140335370(void*);   // 0x0000000140335370
void* sub_00000001403353E0(void*, void const*, unsigned long long);   // 0x00000001403353E0
// iblis: differs the result is used here
void FreeBuffer(Buffer&);   // 0x0000000140335510
void sub_00000001450110F0(void*);   // 0x00000001450110F0
void* sub_00000001450149F0(void*);   // 0x00000001450149F0
void sub_000000014504E640(Object_14504E640*, void*, void*);   // 0x000000014504E640

// 0x0000000145017020
void sub_0000000145017020(Object_145017020** pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    if ((*pArg1)->p08)
        (*pArg1)->p08->Slot4();
    void* pLocal1 = sub_00000001450149F0(pArg4);
    Buffer tLocal2;
    unsigned char nLocal3;
    sub_00000001403353E0(&tLocal2, (void const*)"Done", (unsigned long long)sub_0000000140335370(&nLocal3));
    Buffer tLocal4;
    unsigned char nLocal5;
    sub_00000001403353E0(&tLocal4, (void const*)"Server Connection Trigger Migrate", (unsigned long long)sub_0000000140335370(&nLocal5));
    sub_000000014504E640((Object_14504E640*)pLocal1, &tLocal4, &tLocal2);
    FreeBuffer(tLocal4);
    FreeBuffer(tLocal2);
    sub_00000001450110F0(pArg4);
}
