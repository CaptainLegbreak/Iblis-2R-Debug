// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_144B04B90;
struct Object_144B04B90
{
    void* _unk0x00[2];
};

void* operator new(unsigned long long);   // 0x00000001437D54F0
void* sub_0000000144A35020(void*, void*);   // 0x0000000144A35020
void sub_0000000144A35730(void*);   // 0x0000000144A35730
void* sub_0000000144B04C10(void*, void*);   // 0x0000000144B04C10
void* sub_0000000144B06C10(void*, void*);   // 0x0000000144B06C10

// 0x0000000144B04B90
void* sub_0000000144B04B90(void* pArg1)
{
    void* pLocal1 = operator new(272);
    Object_144B04B90 tLocal2;
    sub_0000000144B06C10(&tLocal2, pLocal1 ? sub_0000000144B04C10(pLocal1, nullptr) : nullptr);
    sub_0000000144A35020(pArg1, &tLocal2);
    sub_0000000144A35730(&tLocal2);
    return pArg1;
}
