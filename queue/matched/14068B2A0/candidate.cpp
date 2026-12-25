// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_14067AC90;
struct Object_14068B2A0;
struct sub_000000014067A3F0_Object;
struct Object_14068B2A0
{
    char _unk0x00[0x8];
    unsigned char n08;                      // 0x08
};

int sub_0000000140672BE0(int);   // 0x0000000140672BE0
int* sub_000000014067A3F0(sub_000000014067A3F0_Object*, unsigned long long);   // 0x000000014067A3F0
void* sub_000000014067AC90(Object_14067AC90*, long long);   // 0x000000014067AC90
void* sub_000000014068B410(void*, int);   // 0x000000014068B410
void* sub_000000014068B440(void*, int);   // 0x000000014068B440

// 0x000000014068B2A0
void* sub_000000014068B2A0(Object_14068B2A0* pArg1, int nArg2)
{
    Object_14067AC90* pLocal1 = (Object_14067AC90*)(&pArg1->n08);
    sub_000000014067A3F0_Object* pLocal2 = (sub_000000014067A3F0_Object*)sub_000000014067AC90(pLocal1, (long long)sub_000000014068B440(pArg1, nArg2));
    void* pLocal3 = sub_000000014068B410(pArg1, nArg2);
    return (void*)(unsigned long long)(unsigned int)sub_0000000140672BE0(*sub_000000014067A3F0(pLocal2, (unsigned long long)pLocal3));
}
