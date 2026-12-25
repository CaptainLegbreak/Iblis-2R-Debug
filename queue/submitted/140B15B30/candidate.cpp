// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_140B15B30;
struct Object_140B15B30_1;
struct Object_140B15B30_1
{
    char _unk0x00[0x10];
};
struct Object_140B15B30
{
    char _unk0x00[0x50];
};

float sub_00000001405647E0(void*);   // 0x00000001405647E0
void* sub_0000000140B14530(void*, int, int);   // 0x0000000140B14530
bool sub_0000000140B14DB0(void*, void*, void*, void*);   // 0x0000000140B14DB0
void sub_0000000140B150B0(void*);   // 0x0000000140B150B0
void* sub_0000000140B17170(void*);   // 0x0000000140B17170
void* sub_0000000140B17220(void*, void*);   // 0x0000000140B17220
void* sub_0000000140B17330(void*, void*);   // 0x0000000140B17330

// 0x0000000140B15B30
void sub_0000000140B15B30(void* pArg1, void* pArg2)
{
    Object_140B15B30 tLocal1;
    sub_0000000140B17170(&tLocal1);
    sub_0000000140B150B0(pArg2);
    int nLocal2;
    int nLocal3;
    while (sub_0000000140B14DB0(pArg2, &tLocal1, &nLocal2, &nLocal3))
    {
        void* pLocal4 = pArg1;
        Object_140B15B30_1 tLocal5;
        sub_0000000140B17220(sub_0000000140B17330(pLocal4, sub_0000000140B14530(&tLocal5, nLocal2, nLocal3)), &tLocal1);
    }
    sub_00000001405647E0(&tLocal1);
}
