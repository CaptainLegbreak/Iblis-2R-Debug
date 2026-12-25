// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Buffer;
struct Object_145127AE0;
struct Buffer
{
    char _unk0x00[0x28];
};
struct Object_145127AE0
{
    char _unk0x00[0x10];
    void* p10;                              // 0x10
    unsigned char n18;                      // 0x18
    char _unk0x19[0x1F];
    unsigned char n38;                      // 0x38
    char _unk0x39[0x1F];
    unsigned char n58;                      // 0x58
};

void FreeBuffer(Buffer&);   // 0x0000000140335510
void* sub_000000014376CC50(void*, void*, ...);   // 0x000000014376CC50
void* sub_0000000145127AE0(Object_145127AE0*, void*, int);   // 0x0000000145127AE0
void* sub_0000000145317640(void*);   // 0x0000000145317640
void* sub_0000000145317690(void*);   // 0x0000000145317690
void* sub_00000001453176E0(void*);   // 0x00000001453176E0

// 0x0000000145317730
void* sub_0000000145317730(Object_145127AE0* pArg1, void* pArg2)
{
    Object_145127AE0* pLocal1 = pArg1;
    Buffer tLocal2;
    sub_0000000145127AE0(pLocal1, sub_000000014376CC50(&tLocal2, (void*)"NatPunch-%X", pArg2), 1);
    FreeBuffer(tLocal2);
    pArg1->p10 = nullptr;
    sub_00000001453176E0(&pArg1->n18);
    sub_0000000145317690(&pArg1->n38);
    sub_0000000145317640(&pArg1->n58);
    return pArg1;
}
