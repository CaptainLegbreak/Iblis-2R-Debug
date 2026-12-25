// iblis: std:c++17
// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.
#include <cstring>

struct Object_1419A8F70;
struct Object_1419A8F70_1;
struct Object_1419A8F70_1
{
    virtual void Slot0();
    virtual bool Slot1(void*, void*);
};
struct Object_1419A8F70
{
    void* _unk0x00[3];
};

extern char g_0000000146010850[];   // 0x0000000146010850
float sub_000000014033A3B0(void*, void*, unsigned char);   // 0x000000014033A3B0
void sub_000000014033AAB0(void*);   // 0x000000014033AAB0
void* sub_000000014033DC20(void*);   // 0x000000014033DC20
void sub_000000014069E5D0(void*, void*, void*);   // 0x000000014069E5D0
void* sub_00000001419B80F0(void*);   // 0x00000001419B80F0

// 0x00000001419A8F70
bool FReadFile(Object_1419A8F70_1* pArg1, void* pArg2, void* pArg3, void** pArg4)
{
    Object_1419A8F70 tLocal1;
    sub_000000014033A3B0(&tLocal1, g_0000000146010850, 1);
    void* pLocal2 = (void*)strlen((const char*)sub_000000014033DC20(sub_00000001419B80F0(pArg1)));
    void* pLocal3 = sub_000000014033DC20(sub_00000001419B80F0(pArg1));
    sub_000000014069E5D0(&tLocal1, pLocal3, pLocal2);
    bool bLocal4 = pArg1->Slot1(pArg2, &pArg3);
    if (pArg4)
        *pArg4 = bLocal4 ? pArg3 : nullptr;
    bool bLocal5 = bLocal4;
    sub_000000014033AAB0(&tLocal1);
    return bLocal5;
}
