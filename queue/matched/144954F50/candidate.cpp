// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144954F50;
struct Object_144954F50_1;
struct Object_144954F50_1
{
    char _unk0x00[0x28];
};
struct Object_144954F50
{
    void* _unk0x00[16];
};

void sub_0000000140356920(void*);   // 0x0000000140356920
// iblis: differs a destructor, called for a part of the object
void sub_0000000144955A80(void*, void*, void*, void*);   // 0x0000000144955A80
void* sub_000000014495D510(void*, void*);   // 0x000000014495D510
void* sub_0000000144969D00(void*, void*, void*, void*, void*, void*);   // 0x0000000144969D00
void* sub_000000014496E040(void*);   // 0x000000014496E040
void sub_0000000144A13030(void*, void*);   // 0x0000000144A13030

// 0x0000000144954F50
void sub_0000000144954F50(void* pArg1, void* pArg2, void* pArg3, void* pArg4)
{
    Object_144954F50 tLocal1;
    Object_144954F50* pLocal2 = &tLocal1;
    void* pLocal3 = sub_000000014496E040(pArg4);
    void* pLocal4 = pArg1;
    void* pLocal5 = (void*)sub_0000000144955A80;
    Object_144954F50_1 tLocal6;
    sub_000000014495D510(&tLocal6, sub_0000000144969D00(pLocal2, &pLocal5, &pLocal4, pArg2, pArg3, pLocal3));
    sub_0000000144A13030(pArg1, &tLocal6);
    sub_0000000140356920(&tLocal6);
}
