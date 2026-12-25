// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_14577F940;
struct Object_14577F940_1;
struct Object_1457893F0;
struct Object_14577F940_1
{
    char _unk0x00[0x220];
};
struct Object_14577F940
{
    char _unk0x00[0x10];
};
struct Buffer
{
    void* _unk0x00[5];
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* D2Value1414FAA90Strc(void*, void*);   // 0x0000000140339790
void sub_0000000145157FD0(void*);   // 0x0000000145157FD0
void* sub_000000014515CE10(void*);   // 0x000000014515CE10
void* sub_000000014515DB50(void*, void*);   // 0x000000014515DB50
void* sub_000000014515DFC0(void*, void*);   // 0x000000014515DFC0
void* sub_000000014515E3B0(void*, void*);   // 0x000000014515E3B0
void* sub_000000014577C650(void*);   // 0x000000014577C650
void* sub_0000000145784E00(void*, void*);   // 0x0000000145784E00
void sub_00000001457893F0(Object_1457893F0*);   // 0x00000001457893F0
void* sub_000000014578ADD0(void*);   // 0x000000014578ADD0
bool sub_000000014579E980(void*, void*);   // 0x000000014579E980

// 0x000000014577F940
void* sub_000000014577F940(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Buffer tLocal1;
    D2Value1414FAA90Strc(&tLocal1, pArg4);
    Object_14577F940 tLocal2;
    sub_000000014577C650(&tLocal2);
    Object_14577F940_1 tLocal3;
    Object_1457893F0* pLocal4 = (Object_1457893F0*)sub_000000014515CE10(&tLocal3);
    sub_000000014515DB50(pLocal4, pArg2);
    sub_000000014515DFC0(pLocal4, pArg3);
    sub_000000014515E3B0(pLocal4, &tLocal1);
    if (!sub_000000014579E980(&tLocal1, sub_000000014578ADD0(pLocal4)))
        sub_00000001457893F0(pLocal4);
    sub_0000000145784E00(pArg1, &tLocal2);
    sub_0000000145157FD0(&tLocal2);
    FreeBuffer(tLocal1);
    return pArg1;
}
