// Written from the disassembly by a translator (chat 2d-8osc); names without a source are placeholders.

struct Object_1435AD800;
struct Object_1435AD800_1;
struct Object_1435AD800_2;
struct Object_1435AD800_3;
struct Object_1435AD800_4;
struct Object_1435AD800_5;
struct Object_1435F54C0;
struct Object_1435AD800_5
{
    void* _unk0x00[2];
};
struct Object_1435AD800_4
{
    char _unk0x00[0x10];
};
struct Object_1435AD800_3
{
    char _unk0x00[0x28];
};
struct Object_1435AD800_2
{
    char _unk0x00[0xD0];
    Object_1435F54C0* pD0;                  // 0xD0
};
struct Object_1435AD800_1
{
    void* _unk0x00[2];
};
struct Object_1435AD800
{
    char _unk0x00[0x10];
};

void* sub_000000014355BE40(void*, void*);   // 0x000000014355BE40
void sub_00000001435AD960(void*);   // 0x00000001435AD960
void* sub_00000001435AE380(void*, void*);   // 0x00000001435AE380
void* sub_00000001435F0750(unsigned int);   // 0x00000001435F0750
// iblis: differs its verified types are not declared in this unit
int sub_00000001435F22B0(Object_1435F54C0*, void*, int);   // 0x00000001435F22B0
int sub_00000001435F3900(void*, void*);   // 0x00000001435F3900
void LogWrite(char const*, int, char const*, int, char const*, ...);   // 0x00000001437D6450

// 0x00000001435AD800
int sub_00000001435AD800(Object_1435AD800_2* pArg1, void* pArg2, int nArg3)
{
    Object_1435AD800 tLocal1;
    Object_1435AD800_1 tLocal2;
    tLocal1 = *(Object_1435AD800*)sub_00000001435AE380(&tLocal2, pArg2);
    int nLocal3 = sub_00000001435F3900(pArg1->pD0, &tLocal1);
    if (nLocal3 != 0)
    {
        Object_1435AD800_3 tLocal4;
        sub_000000014355BE40(&tLocal4, pArg2);
        if (0 != 1)
            LogWrite((char const*)"tact", 4, (char const*)"D:\\jenkins\\workspace\\diablo2_pipeline\\build\\3_1_1\\package_cache\\tact\\3.5.20\\src\\container\\dynamic_container.cpp", 450, (char const*)"Failed to remove file from dynamic container (for realloc) using key %s. Error (%u): %s", &tLocal4, nLocal3, sub_00000001435F0750(nLocal3));
        sub_00000001435AD960(pArg1);
        return 12;
    }
    Object_1435AD800_4 tLocal5;
    Object_1435AD800_5 tLocal6;
    tLocal5 = *(Object_1435AD800_4*)sub_00000001435AE380(&tLocal6, pArg2);
    return sub_00000001435F22B0(pArg1->pD0, &tLocal5, nArg3);
}
