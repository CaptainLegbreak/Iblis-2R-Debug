// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1457BC5E0;
struct Object_1457BC5E0_1;
struct Object_1457BC5E0_1
{
    void* _unk0x00[3];
};
struct Object_1457BC5E0
{
    char _unk0x00[0x10];
};

void sub_0000000145785E90(void*);   // 0x0000000145785E90
void* sub_00000001457A9E50(void*);   // 0x00000001457A9E50
void* sub_00000001457AA230(void*, void*);   // 0x00000001457AA230
void* sub_00000001457AA3E0(void*, void*);   // 0x00000001457AA3E0
void* sub_00000001457BB350(void*, void*, void*, void*, unsigned char);   // 0x00000001457BB350

// 0x00000001457BC5E0
void sub_00000001457BC5E0(Object_1457BC5E0* pArg1, Object_1457BC5E0* pArg2, unsigned char nArg3)
{
    long long nLocal1 = pArg2 - pArg1;
    if (nLocal1 < 2)
        return;
    --pArg2;
    Object_1457BC5E0_1 tLocal2;
    sub_00000001457AA230(&tLocal2, sub_00000001457A9E50(pArg2));
    sub_00000001457AA3E0(pArg2, sub_00000001457A9E50(pArg1));
    sub_00000001457BB350(pArg1, nullptr, (void*)(nLocal1 - 1), sub_00000001457A9E50(&tLocal2), nArg3);
    sub_0000000145785E90(&tLocal2);
}
